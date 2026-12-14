#pragma once
#include <iostream>


template <typename K, typename V>
class Map
{
    private:
        struct Pair
        {
            K key;
            V value;
        };

        Pair* entries;
        int size = 0;
        int capacity = 2;

        void resize()
        {
            int newCapacity = capacity * 2;
            Pair *newEntries = new Pair[newCapacity];
            for(int i = 0; i < size; i++)
            {
                newEntries[i] = entries[i];
            }
            delete[] entries;
            entries = newEntries;
            capacity = newCapacity;
        }

        int findKey(const K& key) const
        {
            for(int i = 0; i < size; i++)
            {
                if(entries[i].key == key)
                {
                    return i;
                }
            }
            return -1;
        }

    public:
        Map()
        {
            entries = new Pair[capacity];
        }   
        
        Map(const Map& m)
        {
            this->size = m.size;
            this->capacity = m.size;
            if(this->capacity < 2)
            {
                this->capacity = 2;
            }
            this->entries = new Pair[this->capacity];
            for(int i = 0; i < this->size; i++)
            {
                this->entries[i] = m.entries[i];
            }
        }

        ~Map()
        {
            delete[] entries;
        }

        Map& operator=(const Map& m)
        {
            if(this == &m)
            {
                return *this;
            }
            this->size = m.size;
            this->capacity = m.size;
            if(this->capacity < 2)
            {
                this->capacity = 2;
            }
            delete[] this->entries;
            this->entries = new Pair[this->capacity];
            for(int i = 0; i < this->size; i++)
            {
                this->entries[i] = m.entries[i];
            }
            return *this;
        }

        void add(const K& key, const V& value)
        {
            int keyIndex = findKey(key);
            if(keyIndex == -1)
            {
                if(size >= capacity)
                {
                    resize();
                }
                entries[size].key = key;
                entries[size].value = value;
                size++;
            }
            else
            {
                entries[keyIndex].value = value;
            }
        }

        friend std::ostream& operator<<(std::ostream& os, const Map& m)
        {
            for(int i = 0; i < m.size; i++)
            {
                os << m.entries[i].key << " - " << m.entries[i].value << "\n"; 
            }
            return os;
        }

        V* find(const K& key)
        {
            int keyIndex = findKey(key);
            if(keyIndex == -1)
            {
                return nullptr;
            }
            return &(entries[keyIndex].value);
        }

        const V* find(const K& key) const
        {
            int keyIndex = findKey(key);
            if(keyIndex == -1)
            {
                return nullptr;
            }
            return &(entries[keyIndex].value);
        }

        int getSize() const
        {
            return size;
        }
};