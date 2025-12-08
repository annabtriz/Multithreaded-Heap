#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/leftistHeap.hpp"
#include "../src/concurrentHeap.hpp"

#include <vector>
#include <random>
#include <utility>

using namespace std;

static const int N = 200000;

vector<pair<int,int>> generate_random_data(int count) {
    vector<pair<int,int>> data;
    data.reserve(count);

    mt19937 rng(12345);
    uniform_int_distribution<int> key_dist(1, 10000000);
    uniform_int_distribution<int> val_dist(1, 1000);

    for (int i = 0; i < count; i++)
        data.emplace_back(key_dist(rng), val_dist(rng));

    return data;
}

static vector<pair<int,int>> DATA = generate_random_data(N);

TEST_CASE("Benchmark LeftistHeap vs ShardedConcurrentHeap") {

    SECTION("LeftistHeap Benchmark") {
        BENCHMARK("LeftistHeap insert + extract_min") {
            LeftistHeap heap;

            for (auto &kv : DATA)
                heap.insert(kv.first, kv.second);

            while (!heap.is_empty())
                heap.extract_min();
        };
    }

    SECTION("ConcurrentHeap Benchmark") {
        BENCHMARK("ShardedConcurrentHeap insert + extract_min") {
            ShardedConcurrentHeap heap(8);

            for (auto &kv : DATA)
                heap.insert(kv.first, kv.second);

            while (!heap.empty())
                heap.extract_min();
        };
    }
}