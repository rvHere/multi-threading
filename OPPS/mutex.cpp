#include <iostream> // input output stream - std::cout
#include <thread> //calling the thread library to use threads in this program
#include <mutex> // callling the mutex library to use mutexes in this program

std::mutex firstMutex; //STEP-1: defined mutex object and named it firstMutex

int globalVariable = 0; // global variable to be used by threads

void mutexFunction(){
    std::cout << "This is the mutex function -1\n";

     // lock the mutex before writing the loop so that this global variable
     // is not accessed by other threads until this thread is done with it
    firstMutex.lock(); //STEP-2

    //loop to increment the global variable
    for(int i = 0; i< 5; i++){
        globalVariable++;
    }

     // unlock the mutex after the loop is done so that other threads can access the global variable
    firstMutex.unlock(); //STEP-3
}

void mutexFunction2(){
    std::cout << "This is the mutex function -2\n";

     // lock the mutex before writing the loop so that this global variable
     // is not accessed by other threads until this thread is done with it
    firstMutex.lock(); //STEP-2

    //loop to increment the global variable
    for(int i = 0; i< 10; i++){
        globalVariable++;
    }

     // unlock the mutex after the loop is done so that other threads can access the global variable
    firstMutex.unlock(); //STEP-3
}

int main(){

    //creating thread 1 and calling the first mutex function inside it
    std::thread thread1(mutexFunction);

    //createing thread 2 and calling the second mutex function inside it
    std::thread thread2(mutexFunction2);

    //joining the threads to the main thread so that the main thread waits for these threads to finish before it continues
   if(thread1.joinable()){
    thread1.join(); 
   }
    
   if(thread2.joinable()){
    thread2.join();
   }

    std::cout << "The value of the global variable is: " << globalVariable << "\n";
    return 0;
}
