#include <iostream> //input output stream - std::cout
#include <thread>   //thread library
#include <chrono> // sleep timer for threads
#include <unistd.h> //for pid and ppid

void thread1Function() {
    std::cout << "Thread 1 running"
              << " | Thread -1 ID: " << std::this_thread::get_id()
              << " | PID: " << getpid()
              //<< " | PPID: " << getppid()
              << "\n";
}

void thread2Function() {
    std::cout << "Thread 2 running"
              << " | Thread -2 ID: " << std::this_thread::get_id()
              << " | PID: " << getpid()
              //<< " | PPID: " << getppid()
              << "\n";
}

int main() {

    std::cout << "Main thread"
              << " | Main Thread ID: " << std::this_thread::get_id()
              << " | PID: " << getpid()
              //<< " | PPID: " << getppid()
              << "\n";

    std::thread thread1(thread1Function);
    std::cout <<  "\n";
    std::thread thread2(thread2Function);

    std::cout << "thread1 object ID: " << thread1.get_id() << "\n";
    std::cout << "thread2 object ID: " << thread2.get_id() << "\n";
    if (thread1.joinable()) {
        thread1.join();
        std::cout << "thread1 joined\n";
    }

    if (thread2.joinable()) {
        thread2.join();
        std::cout << "thread2 joined\n";
    }

    std::cout << "Main thread sleeping...\n";
    std::this_thread::sleep_for(std::chrono::seconds(1));
    std::cout << "Main thread awake\n";

    return 0;
}
