//
// Group: DataLoaderString
// Total functions: 2
//

//----- (00000000005CB7A0) ----------------------------------------------------
void __usercall DataLoaderString::load(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  char *v6; // x0
  _BYTE *v7; // x23
  char *v8; // x22
  char *v9; // x8
  char *v10; // x8
  char U8; // w0
  unsigned __int64 v12; // x8
  char v13; // w24
  unsigned __int64 v14; // x27
  unsigned __int64 v15; // x1
  void *v16; // x20
  char v17; // w8
  void *v18; // [xsp+8h] [xbp-48h] BYREF

  v6 = ___Znwm(0x20u);
  *(v6 + 2) = 0;
  *(v6 + 3) = 0;
  *v6 = &off_D771A8;
  *(v6 + 1) = 0;
  v7 = v6 + 8;
  v8 = v6;
  if ( *(a2 + 8) != *(a2 + 56) )
  {
    while ( 1 )
    {
      U8 = InStream::readU8(a2);
      v12 = *v7;
      v13 = U8;
      if ( (v12 & 1) != 0 )
        break;
      v14 = v12 >> 1;
      v15 = 22;
      if ( v12 >> 1 == 22 )
        goto LABEL_9;
LABEL_10:
      if ( (v12 & 1) != 0 )
      {
        v9 = *(v8 + 3);
        *(v8 + 2) = v14 + 1;
      }
      else
      {
        *v7 = 2 * v14 + 2;
        v9 = v8 + 9;
      }
      v10 = &v9[v14];
      *v10 = v13;
      v10[1] = 0;
      if ( *(a2 + 8) == *(a2 + 56) )
        goto LABEL_12;
    }
    v14 = *(v8 + 2);
    v15 = (*(v8 + 1) & 0xFFFFFFFFFFFFFFFELL) - 1;
    if ( v14 != v15 )
      goto LABEL_10;
LABEL_9:
    std::string::__grow_by(v7, v15, 1u, v15, v15, 0, 0);
    LOBYTE(v12) = *v7;
    goto LABEL_10;
  }
LABEL_12:
  v18 = v8;
  (*(*a1 + 64LL))(a1, &v18);
  v16 = v18;
  v18 = 0;
  if ( v16 )
  {
    v17 = *(v16 + 8);
    *v16 = &off_D771A8;
    if ( (v17 & 1) != 0 )
      ___ZdlPv(*(v16 + 3));
    ___ZdlPv(v16);
  }
  *a3 = 0;
  a3[1] = 0;
}
// D771A8: using guessed type __int64 (__fastcall *off_D771A8)();

//----- (00000000009D27EC) ----------------------------------------------------
void __fastcall DataLoaderString::~DataLoaderString(char *a1)
{
  void *v1; // x20
  char v3; // w8

  v1 = *(a1 + 15);
  *a1 = off_D7D6F8;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    v3 = *(v1 + 8);
    *v1 = &off_D771A8;
    if ( (v3 & 1) != 0 )
      ___ZdlPv(*(v1 + 3));
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D771A8: using guessed type __int64 (__fastcall *off_D771A8)();
// D7D6F8: using guessed type __int64 (__fastcall *off_D7D6F8[2])();
