typedef struct archive{
    long body;
    long span; // 0x10
    int inuse; // 0x14
    int code; // 0x18
} archive;

// 0x18  = 24