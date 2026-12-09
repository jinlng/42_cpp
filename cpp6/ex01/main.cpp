#include <iostream>
#include "Serializer.hpp"

int main() {
    // 在栈上创建一个 Data 结构体实例 originalData，并填入测试数据。
    Data originalData;
    originalData.id = 42;
    originalData.name = "Module 06";

    // 拿到它的内存地址
    Data* ptr = &originalData;

    // 序列化与反序列化往返（Round-trip）
    // 把内存地址“翻译”成一个无符号整数 raw（十进制数字）
    uintptr_t raw = Serializer::serialize(ptr);
    // 把这个整数重新“还原”成 Data* 指针 deserializedPtr
    Data* deserializedPtr = Serializer::deserialize(raw);

    std::cout << "Original pointer:     " << ptr << std::endl;
    std::cout << "Serialized uintptr:   " << raw << std::endl;
    std::cout << "Deserialized pointer: " << deserializedPtr << std::endl;
    std::cout << "Deserialized pointer id: " << deserializedPtr->id << std::endl;
    std::cout << "Deserialized pointer name: " << deserializedPtr->name << std::endl;

    if (ptr == deserializedPtr) {
        std::cout << "SUCCESS: Pointers match perfectly!" << std::endl;
    } else {
        std::cout << "FAILURE: Pointers do not match!" << std::endl;
    }

    return 0;
}