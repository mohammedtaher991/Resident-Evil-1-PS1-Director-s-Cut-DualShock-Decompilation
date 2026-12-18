typedef unsigned char   undefined;

typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned char    uchar;
typedef unsigned long    ulong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned short    word;
#define unkbyte9   unsigned long long
#define unkbyte10   unsigned long long
#define unkbyte11   unsigned long long
#define unkbyte12   unsigned long long
#define unkbyte13   unsigned long long
#define unkbyte14   unsigned long long
#define unkbyte15   unsigned long long
#define unkbyte16   unsigned long long

#define unkuint9   unsigned long long
#define unkuint10   unsigned long long
#define unkuint11   unsigned long long
#define unkuint12   unsigned long long
#define unkuint13   unsigned long long
#define unkuint14   unsigned long long
#define unkuint15   unsigned long long
#define unkuint16   unsigned long long

#define unkint9   long long
#define unkint10   long long
#define unkint11   long long
#define unkint12   long long
#define unkint13   long long
#define unkint14   long long
#define unkint15   long long
#define unkint16   long long

#define unkfloat1   float
#define unkfloat2   float
#define unkfloat3   float
#define unkfloat5   double
#define unkfloat6   double
#define unkfloat7   double
#define unkfloat9   long double
#define unkfloat11   long double
#define unkfloat12   long double
#define unkfloat13   long double
#define unkfloat14   long double
#define unkfloat15   long double
#define unkfloat16   long double

#define BADSPACEBASE   void
#define code   void

typedef uchar u_char;

typedef ulong u_long;

typedef struct MATRIX MATRIX, *PMATRIX;

struct MATRIX {
    short m[3][3];
    long t[3];
};

typedef struct VECTOR VECTOR, *PVECTOR;

struct VECTOR {
    long vx;
    long vy;
    long vz;
    long pad;
};

typedef struct SVECTOR SVECTOR, *PSVECTOR;

struct SVECTOR {
    short vx;
    short vy;
    short vz;
    short pad;
};

typedef struct CVECTOR CVECTOR, *PCVECTOR;

struct CVECTOR {
    u_char r;
    u_char g;
    u_char b;
    u_char cd;
};

typedef struct DVECTOR DVECTOR, *PDVECTOR;

struct DVECTOR {
    short vx;
    short vy;
};

typedef struct VERTC VERTC, *PVERTC;

struct VERTC {
    short vx;
    short vy;
    short vz;
    u_char tu;
    u_char tv;
    struct CVECTOR col;
};




void gte_ldv0(SVECTOR * r0);
void gte_ldv1(SVECTOR * r0);
void gte_ldv2(SVECTOR * r0);
void gte_ldv3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2);
void gte_ldv3c(SVECTOR * r0);
void gte_ldv3c_vertc(VERTC * r0);
void gte_ldv01(SVECTOR * r0, SVECTOR * r1);
void gte_ldv01c(SVECTOR * r0);
void gte_ldrgb(CVECTOR * r0);
void gte_ldrgb3(CVECTOR * r0, CVECTOR * r1, CVECTOR * r2);
void gte_ldrgb3c(CVECTOR * r0);
void gte_ldlv0(VECTOR * r0);
void gte_ldlvl(VECTOR * r0);
void gte_ldsv(SVECTOR * r0);
void gte_ldbv(char * r0);
void gte_ldcv(CVECTOR * r0);
void gte_ldclmv(MATRIX * r0);
void gte_lddp(long r0);
void gte_ldsxy0(long * r0);
void gte_ldsxy1(long * r0);
void gte_ldsxy2(long * r0);
void gte_ldsxy3(long r0, long r1, long r2);
void gte_ldsxy3c(long * r0);
void gte_ldsz3(long r0, long r1, long r2);
void gte_ldsz4(long r0, long r1, long r2, long r3);
void gte_ldopv1(VECTOR * r0);
void gte_ldopv2(VECTOR * r0);
void gte_ldopv1SV(SVECTOR * r0);
void gte_ldopv2SV(SVECTOR * r0);
void gte_ldlzc(long r0);
void gte_SetRGBcd(CVECTOR * r0);
void gte_ldbkdir(long r0, long r1, long r2);
void gte_SetBackColor(long r0, long r1, long r2);
void gte_ldfcdir(long r0, long r1, long r2);
void gte_SetFarColor(long r0, long r1, long r2);
void gte_SetGeomOffset(long r0, long r1);
void gte_SetGeomScreen(long r0);
void gte_ldsvrtrow0(SVECTOR * r0);
void gte_SetRotMatrix(MATRIX * r0);
void gte_ldsvllrow0(SVECTOR * r0);
void gte_SetLightMatrix(MATRIX * r0);
void gte_ldsvlcrow0(SVECTOR * r0);
void gte_SetColorMatrix(MATRIX * r0);
void gte_SetTransMatrix(MATRIX * r0);
void gte_ldtr(long r0, long r1, long r2);
void gte_SetTransVector(VECTOR * r0);
void gte_ld_intpol_uv0(char * r0);
void gte_ld_intpol_uv1(char * r0);
void gte_ld_intpol_bv0(char * r0);
void gte_ld_intpol_bv1(char * r0);
void gte_ld_intpol_sv0(SVECTOR * r0);
void gte_ldfc(long * r0);
void gte_stsxy(long * r0);
void gte_stsxy3(long * r0, long * r1, long * r2);
void gte_stsxy3c(long * r0);
void gte_stsxy2(long * r0);
void gte_stsxy1(long * r0);
void gte_stsxy0(long * r0);
void gte_stsxy01(long * r0, long * r1);
void gte_stsxy01c(long * r0);
void gte_stsxy3_f3(u_long * r0);
void gte_stsxy3_g3(u_long * r0);
void gte_stsxy3_ft3(u_long * r0);
void gte_stsxy3_gt3(u_long * r0);
void gte_stsxy3_f4(u_long * r0);
void gte_stsxy3_g4(u_long * r0);
void gte_stsxy3_ft4(u_long * r0);
void gte_stsxy3_gt4(u_long * r0);
void gte_stdp(long * r0);
void gte_stflg(long * r0);
void gte_stflg_4(long * r0);
void gte_stsz(long * r0);
void gte_stsz3(long * r0, long * r1, long * r2);
void gte_stsz4(long * r0, long * r1, long * r2, long * r3);
void gte_stsz3c(long * r0);
void gte_stsz4c(long * r0);
void gte_stszotz(long * r0);
void gte_stotz(long * r0);
void gte_stopz(long * r0);
void gte_stlvl(VECTOR * r0);
void gte_stlvnl(VECTOR * r0);
void gte_stlvnl0(long * r0);
void gte_stlvnl1(long * r0);
void gte_stlvnl2(long * r0);
void gte_stsv(SVECTOR * r0);
void gte_stclmv(MATRIX * r0);
void gte_stbv(char * r0);
void gte_stcv(CVECTOR * r0);
void gte_strgb(CVECTOR * r0);
void gte_strgb3(CVECTOR * r0, CVECTOR * r1, CVECTOR * r2);
void gte_strgb3_g3(u_long * r0);
void gte_strgb3_gt3(u_long * r0);
void gte_strgb3_g4(u_long * r0);
void gte_strgb3_gt4(u_long * r0);
void gte_ReadGeomOffset(long * r0, long * r1);
void gte_ReadGeomScreen(long * r0);
void gte_ReadRotMatrix(MATRIX * r0);
void gte_sttr(VECTOR * r0);
void gte_ReadLightMatrix(MATRIX * r0);
void gte_ReadColorMatrix(MATRIX * r0);
void gte_stlzc(long * r0);
void gte_stfc(long * r0);
void gte_subdvl(DVECTOR * r0, DVECTOR * r1, VECTOR * r2);
void gte_subdvd(DVECTOR * r0, DVECTOR * r1, DVECTOR * r2);
void gte_adddvl(DVECTOR * r0, DVECTOR * r1, VECTOR * r2);
void gte_adddvd(DVECTOR * r0, DVECTOR * r1, DVECTOR * r2);
void gte_RotTransPers(SVECTOR * r0, long * r1, long * r2, long * r3, long * r4);
void gte_RotTransPers3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, long * r3, long * r4, long * r5, long * r6, long * r7, long * r8);
void gte_RotTrans(SVECTOR * r0, VECTOR * r1, long * r2);
void gte_LocalLight(SVECTOR * r0, VECTOR * r1);
void gte_LightColor(VECTOR * r0, VECTOR * r1);
void gte_DpqColorLight(VECTOR * r0, CVECTOR * r1, long r2, CVECTOR * r3);
void gte_DpqColor(CVECTOR * r0, long r1, CVECTOR * r2);
void gte_DpqColor3(CVECTOR * r0, CVECTOR * r1, CVECTOR * r2, long r3, CVECTOR * r4, CVECTOR * r5, CVECTOR * r6);
void gte_Intpl(VECTOR * r0, long r1, CVECTOR * r2);
void gte_Square12(VECTOR * r0, VECTOR * r1);
void gte_Square0(VECTOR * r0, VECTOR * r1);
void gte_NormalColor(SVECTOR * r0, CVECTOR * r1);
void gte_NormalColor3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, CVECTOR * r3, CVECTOR * r4, CVECTOR * r5);
void gte_NormalColorDpq(SVECTOR * r0, CVECTOR * r1, long r2, CVECTOR * r3);
void gte_NormalColorDpq3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, CVECTOR * r3, long r4, CVECTOR * r5, CVECTOR * r6, CVECTOR * r7);
void gte_NormalColorCol(SVECTOR * r0, CVECTOR * r1, CVECTOR * r2);
void gte_NormalColorCol3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, CVECTOR * r3, CVECTOR * r4, CVECTOR * r5, CVECTOR * r6);
void gte_ColorDpq(VECTOR * r0, CVECTOR * r1, long r2, CVECTOR * r3);
void gte_ColorCol(VECTOR * r0, CVECTOR * r1, CVECTOR * r2);
void gte_NormalClip(long r0, long r1, long r2, long * r3);
void gte_AverageZ3(long r0, long r1, long r2, long * r3);
void gte_AverageZ4(long r0, long r1, long r2, long r3, long * r4);
void gte_OuterProduct12(VECTOR * r0, VECTOR * r1, VECTOR * r2);
void gte_OuterProduct0(VECTOR * r0, VECTOR * r1, VECTOR * r2);
void gte_OuterProduct12SVL(SVECTOR * r0, SVECTOR * r1, VECTOR * r2);
void gte_OuterProduct0SVL(SVECTOR * r0, SVECTOR * r1, VECTOR * r2);
void gte_OuterProduct12SV(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2);
void gte_OuterProduct0SV(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2);
void gte_Lzc(long r0, long * r1);
void gte_RotAverage3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, long * r3, long * r4, long * r5, long * r6, long * r7, long * r8);
void gte_RotNclip3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, long * r3, long * r4, long * r5, long * r6, long * r7, long * r8, long * r9);
void gte_RotAverageNclip3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, long * r3, long * r4, long * r5, long * r6, long * r7, long * r8, long * r9);
void gte_RotColorDpq(SVECTOR * r0, SVECTOR * r1, CVECTOR * r2, long * r3, CVECTOR * r4, long * r5, long * r6);
void gte_RotColorDpq3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, SVECTOR * r3, SVECTOR * r4, SVECTOR * r5, CVECTOR * r6, long * r7, long * r8, long * r9, CVECTOR * r10, CVECTOR * r11, CVECTOR * r12, long * r13, long * r14);
void gte_RotAverageNclipColorDpq3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, SVECTOR * r3, SVECTOR * r4, SVECTOR * r5, CVECTOR * r6, long * r7, long * r8, long * r9, CVECTOR * r10, CVECTOR * r11, CVECTOR * r12, long * r13, long * r14, long * r15);
void gte_RotAverageNclipColorCol3(SVECTOR * r0, SVECTOR * r1, SVECTOR * r2, SVECTOR * r3, SVECTOR * r4, SVECTOR * r5, CVECTOR * r6, long * r7, long * r8, long * r9, CVECTOR * r10, CVECTOR * r11, CVECTOR * r12, long * r13, long * r14, long * r15);
void gte_LoadAverage12(VECTOR * r0, VECTOR * r1, long r2, long r3, VECTOR * r4);
void gte_LoadAverage0(VECTOR * r0, VECTOR * r1, long r2, long r3, VECTOR * r4);
void gte_LoadAverageShort12(SVECTOR * r0, SVECTOR * r1, long r2, long r3, SVECTOR * r4);
void gte_LoadAverageShort0(SVECTOR * r0, SVECTOR * r1, long r2, long r3, SVECTOR * r4);
void gte_LoadAverageByte(char * r0, char * r1, long r2, long r3, char * r4);
void gte_LoadAverageCol(CVECTOR * r0, CVECTOR * r1, long r2, long r3, CVECTOR * r4);
void gte_MulMatrix0(MATRIX * r0, MATRIX * r1, MATRIX * r2);
void gte_ApplyMatrix(MATRIX * r0, SVECTOR * r1, VECTOR * r2);
void gte_ApplyMatrixSV(MATRIX * r0, SVECTOR * r1, SVECTOR * r2);
void gte_CompMatrix(MATRIX * r0, MATRIX * r1, MATRIX * r2);
void gte_ApplyRotMatrix(SVECTOR * r0, VECTOR * r1);
void FUN_800e008c(void);
void FUN_800e1cd4(void);
void FUN_800e1d1c(void);
void FUN_800e1f64(void);
void FUN_800e203c(void);
void FUN_800e20c0(void);
void FUN_800e2318(void);
void FUN_800e24f0(void);
void FUN_800e2510(void);
void FUN_800e2860(void);
void FUN_800e2d50(void);
void FUN_800e2f18(void);
void FUN_800e3874(void);
void FUN_800e3a20(void);
void FUN_800e4280(void);
void FUN_800e48e4(void);
void FUN_800e4950(void);
void FUN_800e4f3c(void);
void FUN_800e527c(void);
void FUN_800e590c(void);
void FUN_800e5aa8(void);
void start(void);

