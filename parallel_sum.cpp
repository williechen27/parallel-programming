#include <iostream>
#include <vector>
#include <omp.h>

int parallel_sum(const std::vector<int>& data) {
    int n = data.size();
    int total_sum = 0;
    
    #pragma omp parallel for reduction(+:total_sum)
    for(int i=0; i<n; ++i) {
        total_sum += data[i];
    }
    return total_sum;
}

int main() {
    std::vector<int> data = {8,19,7,15,7,13,12,14};
    int result = parallel_sum(data);
    std::cout << "Total Sum = " << result << std::endl;
    return 0;
}
