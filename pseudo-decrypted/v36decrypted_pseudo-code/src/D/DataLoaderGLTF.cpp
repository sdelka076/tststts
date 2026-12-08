//
// Group: DataLoaderGLTF
// Total functions: 2
//

//----- (00000000004111A0) ----------------------------------------------------
void __usercall DataLoaderGLTF::load(int *a1@<X0>, char *a2@<X1>, char *a3@<X2>, _QWORD *a4@<X8>)
{
  _OWORD *v7; // x0
  __int64 v8; // x22
  _OWORD *v9; // x20
  char *v10; // x0
  int v11; // w22
  __int64 v12; // x1
  int v13; // w19
  char *v14; // x0
  __int64 v15; // x23
  char *v16; // x24
  __int64 v17; // x27
  __int64 v18; // x28
  char *v19; // x23
  int *v20; // x22
  const char *v21; // x22
  size_t v22; // x0
  size_t v23; // x23
  char *v24; // x24
  unsigned __int64 v25; // x25
  _QWORD *v26; // x0
  _QWORD *v27; // x23
  _QWORD *v28; // x22
  _QWORD *v29; // x19
  _QWORD *v30; // x20
  _QWORD *v31; // x8
  __int64 v32; // x9
  char *v33; // x19
  __int64 v34; // x20
  char *v35; // x21
  _QWORD *v36; // [xsp+0h] [xbp-C0h]
  _QWORD *v37; // [xsp+10h] [xbp-B0h] BYREF
  __int128 v38; // [xsp+18h] [xbp-A8h] BYREF
  void *v39; // [xsp+28h] [xbp-98h]
  __int64 v40; // [xsp+30h] [xbp-90h]
  __int64 v41; // [xsp+38h] [xbp-88h]
  char v42; // [xsp+40h] [xbp-80h]
  void *v43; // [xsp+48h] [xbp-78h] BYREF
  __int64 v44; // [xsp+50h] [xbp-70h]
  char v45[8]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v46[16]; // [xsp+60h] [xbp-60h] BYREF

  String::operator=((a1 + 32), a2);
  String::operator=((a1 + 36), a3);
  v7 = ___Znwm(0xE0u);
  v8 = v7 + 8;
  v9 = v7;
  *v7 = 0u;
  v7[1] = 0u;
  v7[2] = 0u;
  v7[3] = 0u;
  v7[4] = 0u;
  v7[5] = 0u;
  v7[6] = 0u;
  v7[7] = 0u;
  v7[8] = 0u;
  v7[9] = 0u;
  v7[10] = 0u;
  v7[11] = 0u;
  v7[12] = 0u;
  v7[13] = 0u;
  *v7 = &off_D7E678;
  SCWFile::SCWFile(v7 + 8);
  v10 = (a1 + 34);
  if ( a1[33] > 7 )
    v10 = *v10;
  scglTF::load(v10, v8, v45);
  if ( v45[0] )
  {
    v11 = *(v9 + 45);
    v43 = 0;
    v44 = 0;
    LogicArrayList<String>::ensureCapacity(&v43, v11);
    v36 = a4;
    if ( v11 > 0 )
    {
      v12 = *(v9 + 21);
      v13 = v11;
      v14 = v43 + 16 * SHIDWORD(v44);
      do
      {
        --v13;
        v15 = v12 + 16;
        v16 = v14 + 16;
        String::operator=(v14, v12);
        v12 = v15;
        v14 = v16;
      }
      while ( v13 > 0 );
      HIDWORD(v44) = v11;
      v17 = 0;
      v18 = 0;
      while ( 1 )
      {
        v19 = v43;
        v20 = (v43 + v17);
        if ( !ResourceManager::isResourceLoadingOrLoaded(v43 + v17) )
          break;
LABEL_8:
        ++v18;
        v17 += 16;
        if ( v18 >= SHIDWORD(v44) )
          goto LABEL_23;
      }
      if ( v20[1] > 7 )
        v21 = *&v19[v17 + 8];
      else
        v21 = &v19[v17 + 8];
      v39 = 0;
      v38 = 0u;
      v22 = __strlen(v21);
      if ( v22 >= 0xFFFFFFFFFFFFFFF0LL )
        __abort();
      v23 = v22;
      if ( v22 >= 0x17 )
      {
        v25 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v24 = ___Znwm(v25);
        *&v38 = v25 | 1;
        *(&v38 + 1) = v23;
        v39 = v24;
      }
      else
      {
        v24 = &v38 + 1;
        LOBYTE(v38) = 2 * v22;
        if ( !v22 )
        {
LABEL_19:
          v24[v23] = 0;
          v40 = -1;
          v41 = -1;
          v42 = 0;
          ResourceManager::loadImmediate(&v38);
          if ( (v38 & 1) != 0 )
            ___ZdlPv(v39);
          goto LABEL_8;
        }
      }
      __memcpy(v24, v21, v23);
      goto LABEL_19;
    }
    HIDWORD(v44) = v11;
LABEL_23:
    v37 = v9;
    (*(*a1 + 64LL))(a1, &v37);
    v30 = v37;
    v37 = 0;
    if ( v30 )
    {
      *v30 = &off_D7E678;
      SCWFile::~SCWFile((v30 + 1));
      ___ZdlPv(v30);
    }
    v31 = v43;
    *v36 = 0;
    v36[1] = 0;
    if ( v31 )
    {
      v33 = (v31 - 1);
      v32 = *(v31 - 1);
      if ( v32 )
      {
        v34 = 16 * v32;
        v35 = (v31 - 2);
        do
        {
          String::~String(&v35[v34]);
          v34 -= 16;
        }
        while ( v34 );
      }
      ___ZdaPv(v33);
    }
    v9 = 0;
    v29 = 0;
  }
  else
  {
    (*(*a1 + 56LL))(a1);
    v26 = ___Znwm(0x28u);
    v27 = v26 + 3;
    v28 = v26;
    v26[1] = 0;
    v26[2] = 0;
    *v26 = off_D7F0B0;
    String::String((v26 + 3), v46);
    *a4 = v27;
    a4[1] = v28;
    v29 = v9;
  }
  String::~String(v46);
  if ( v29 )
  {
    *v29 = &off_D7E678;
    SCWFile::~SCWFile((v29 + 1));
    ___ZdlPv(v9);
  }
}
// 4112AC: conditional instruction was optimized away because w22.4>=1
// D7E678: using guessed type __int64 (__fastcall *off_D7E678)();
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();

//----- (0000000000A12504) ----------------------------------------------------
void __fastcall DataLoaderGLTF::~DataLoaderGLTF(void *a1)
{
  DataLoaderSC3D::~DataLoaderSC3D(a1);
  ___ZdlPv(a1);
}
