//
// cv wrapper for using MemoryPoolCtr as replacement for cvAlloc/cvFree
//

#ifndef MEMORY_POOL_CV_MEMORY_POOL_H
#define MEMORY_POOL_CV_MEMORY_POOL_H

#include <cstddef>

void* cvAlloc(size_t size);
void cvFree(void* ptr);

// 可选：手动触发泄漏报告（程序退出时也会自动打印）
void cvReportLeaks();

#endif //MEMORY_POOL_CV_MEMORY_POOL_H
