//
// Created by wnc on 2025/9/15.
//

#ifndef MEMORY_POOL_MEMORY_POOL_CTR_H
#define MEMORY_POOL_MEMORY_POOL_CTR_H


#include "memory_pool.h"
#include <vector>
#include <initializer_list>

struct MemPoolParam {
    size_t block_size;
    size_t block_count;
};

class MemoryPoolCtr {
public:
    MemoryPoolCtr(const std::initializer_list<MemPoolParam>& params);

    // 根据用户请求大小返回最合适的子池
    MemoryPool& getPoolForSize(size_t size);

    void reportLeaks() const;

    // 根据指针查找其所属子池，找不到返回 nullptr
    MemoryPool* findPoolForPtr(void* ptr) noexcept;

private:
    std::vector<MemoryPool> pools_;

};

#endif //MEMORY_POOL_MEMORY_POOL_CTR_H
