#include <cstdint>
#include <iostream>
#include <omp.h>

using namespace std;

int main() {
    omp_set_num_threads(5);
#pragma omp parallel for schedule(dynamic, 4)
    for (int i = 0; i < 63; i++) {
        //cout << omp_get_num_threads() << "\n";
        cout << omp_get_thread_num() << "\n";
    }
    return 0;
}
