

struct my_nullopt{
    
};

template <typename T>
class optional{
    public:
    optional();
    explicit optional(T value);
    ~optional();
    optional(const my_nullopt& other);
    optional& operator=(const my_nullopt& other);
    optional(const optional& other);
    optional(optional&& other) noexcept;
    optional& operator=(const optional& other);
    optional& operator=(optional&& other) noexcept;
    operator bool() const noexcept;
    const T& operator*() const;
    T& operator*();
    const T* operator->() const;
    T* operator->();
    void swap(optional& other) noexcept;
    
    
    T value() const; //throw std::bad_optional_access
    bool has_value() const noexcept;
    T value_or(T default_value) const noexcept;
    
    
    
    private:
    bool m_has_value;
    typename std::aligned_storage<sizeof(T), alignof(T)>::type m_storage;
    
    
};
