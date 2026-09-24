/**
 * Problem: CPU Task Scheduler
 * A CPU processes tasks from a queue. Each task has a name and burst time (time needed to complete).
 * Rules:
 * 
 * Queue has fixed max size of 6
 * CPU processes tasks in order, but with a time quantum of 3
 * If a task's remaining time <= 3 → it completes, print it
 * If a task's remaining time > 3 → subtract 3, re-add to rear of queue
 * If queue is full when re-adding → print "CPU Halt! Queue full."
 * Print total time at the end
 */

#include<iostream>
using namespace std;

struct Task{
    string name;
    int burstTime;
};

class CPUQueue{
private:
    static const int n = 6;
    Task arr[n];
    int f = -1, r = -1;

public:    
    bool enqueue(Task t){
        if(r == n-1) return false;

        if(f == -1){
            f++;
            arr[++r] = t;
            return true;
        }
        arr[++r] = t;
        return true;
    }

    void dequeue(){
        if(f == -1 || f > r){
            cout << "No task in CPU!\n";
            return;
        }
        f++;
    }

    bool isEmpty(){ return f == -1 || f > r; }
    Task front(){ return arr[f]; }
};

int main(){
    Task tasks[2] = {{"A",6}, {"B",6}};

    // adding tasks to queue
    CPUQueue q;
    for(int i = 0; i < 2; i++) q.enqueue(tasks[i]);

    int time = 0;
    bool allTaskDone = true;

    while(!q.isEmpty()){
        Task currTask = q.front();

        if(currTask.burstTime <= 3){
            q.dequeue();

            // time += 3; // Wrong, add actual burst time
            time += currTask.burstTime;

            cout << currTask.name << " completed at time: " << time << "\n";
        }
        else{
            currTask.burstTime -= 3;
            q.dequeue();
            time += 3;

            // if we aren't able to enqueue task again
            if(!q.enqueue(currTask)){
                cout << "CPU Halt! Queue full.\n";
                allTaskDone = false;
                break;
            }
            
        }
    }

    if(allTaskDone) cout << "All tasks completed successfully!\n";

}