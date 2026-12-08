//
// Group: DataLoaderCSV
// Total functions: 3
//

//----- (00000000007F0944) ----------------------------------------------------
__int64 __usercall DataLoaderCSV::load@<X0>(char *a1@<X2>, _BYTE *a2@<X0>, char *a3@<X1>, _QWORD *a4@<X8>)
{
  _BYTE *v4; // x21
  unsigned int v8; // w2
  __int64 v9; // x22
  __int64 v10; // x23
  int v11; // w25
  _QWORD *v12; // x0
  _QWORD *v13; // x21
  _QWORD *v14; // x20
  __int64 v15; // x28
  __int64 MemoryHandle; // x0
  unsigned __int64 *v17; // x11
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 *v20; // x11
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  int v23; // w8
  __int128 v24; // q0
  char *v25; // x8
  int v26; // w14
  char v27; // w10
  int v28; // w21
  int v29; // w11
  __int64 v30; // x13
  int v31; // w12
  int v32; // w8
  int v33; // w19
  __int64 v34; // x0
  char *v35; // x26
  __int64 v36; // x20
  void *v37; // x0
  int v38; // w9
  _QWORD *v39; // x11
  char *v40; // x10
  __int64 v41; // x12
  __int128 v42; // t1
  __int64 v43; // x25
  _QWORD *v44; // x0
  _QWORD *v45; // x1
  _QWORD *v46; // x1
  unsigned __int64 *v47; // x8
  unsigned __int64 v48; // x9
  unsigned __int64 *v49; // x8
  unsigned __int64 v50; // x9
  const char *v52; // [xsp+0h] [xbp-E0h]
  char v53; // [xsp+4h] [xbp-DCh]
  void *v54; // [xsp+8h] [xbp-D8h]
  std::__shared_weak_count *v55; // [xsp+10h] [xbp-D0h]
  std::__shared_weak_count *v56; // [xsp+18h] [xbp-C8h]
  __int64 v57; // [xsp+20h] [xbp-C0h]
  _BYTE *v58; // [xsp+28h] [xbp-B8h]
  _QWORD *v59; // [xsp+30h] [xbp-B0h]
  void *v60; // [xsp+38h] [xbp-A8h] BYREF
  void *v61; // [xsp+40h] [xbp-A0h] BYREF
  __int128 v62; // [xsp+48h] [xbp-98h] BYREF
  __int64 v63; // [xsp+58h] [xbp-88h]
  void *v64; // [xsp+60h] [xbp-80h] BYREF
  __int64 v65; // [xsp+68h] [xbp-78h]
  char v66; // [xsp+70h] [xbp-70h]
  _QWORD v67[2]; // [xsp+78h] [xbp-68h] BYREF
  __int64 v68; // [xsp+88h] [xbp-58h] BYREF

  v4 = a2 + 128;
  String::operator=((a2 + 128), a1);
  if ( a2[113] || (ResourceManager::isCSVSignatureValidationEnabled() & 1) != 0 )
    v8 = 8;
  else
    v8 = 0;
  scFile::scFile(&v68, a3, v8);
  if ( (scFile::isOpen(&v68) & 1) == 0 )
  {
    (*(*a2 + 56LL))(a2);
    String::format(v67, "File not found or cannot open file %s", v52);
    v12 = ___Znwm(0x28u);
    v13 = v12 + 3;
    v14 = v12;
    v12[1] = 0;
    v12[2] = 0;
    *v12 = off_D7F0B0;
    String::String((v12 + 3), v67);
    *a4 = v13;
    a4[1] = v14;
    String::~String(v67);
    return scFile::~scFile(&v68);
  }
  v58 = a2;
  v59 = a4;
  v57 = v4;
  if ( (ResourceManager::isCompressedCVSsEnabled() & 1) == 0 )
  {
    v66 = 0;
LABEL_14:
    MemoryHandle = scFile::getMemoryHandle(&v68);
    v17 = *(MemoryHandle + 16);
    if ( v17 )
    {
      v18 = v17 + 1;
      do
        v19 = __ldxr(v18);
      while ( __stxr(v19 + 1, v18) );
    }
    v56 = v17;
    v15 = *(MemoryHandle + 24);
    v20 = *(MemoryHandle + 32);
    if ( v20 )
    {
      v21 = v20 + 1;
      do
        v22 = __ldxr(v21);
      while ( __stxr(v22 + 1, v21) );
    }
    v54 = 0;
    v55 = v20;
    v11 = *(MemoryHandle + 40);
    v66 = *(MemoryHandle + 48);
    v53 = 1;
    goto LABEL_21;
  }
  v9 = ___Znwm(0x10100u);
  LZMAReader::LZMAReader(v9, &v68, 0, 0);
  if ( ((*(*v9 + 112LL))(v9) & 1) != 0 )
  {
    v10 = 0;
    v11 = 0;
  }
  else
  {
    v11 = (*(*v9 + 104LL))(v9);
    v10 = (*(*v9 + 88LL))(v9, v11);
  }
  (*(*v9 + 8LL))(v9);
  v66 = 0;
  if ( !v10 )
    goto LABEL_14;
  v15 = v10;
  v53 = 0;
  v55 = 0;
  v56 = 0;
  v54 = v10;
LABEL_21:
  v64 = 0;
  v65 = 0;
  if ( v11 >= 1 )
  {
    v23 = 0;
    do
    {
      v26 = *(v15 + v23);
      if ( v26 == 10 )
      {
        v27 = 0;
        v28 = v23 + 1;
        v29 = v23;
      }
      else
      {
        v30 = v23;
        do
        {
          v29 = v30 + 1;
          if ( v30 + 1 >= v11 )
          {
            v31 = v11;
            v28 = v30 + 1;
            goto LABEL_34;
          }
          v27 = v26;
          v26 = *(v15 + 1 + v30++);
        }
        while ( v26 != 10 );
        v28 = v29 + 1;
      }
      v31 = v29 - (v27 == 13);
LABEL_34:
      if ( v31 - v23 >= 1 )
      {
        StringView::StringView(&v62, (v15 + v23), v31 - v23);
        v32 = HIDWORD(v65);
        if ( HIDWORD(v65) == v65 )
        {
          v33 = 2 * HIDWORD(v65) ? 2 * HIDWORD(v65) : 5;
          if ( SHIDWORD(v65) < v33 )
          {
            if ( is_mul_ok(v33, 0x18u) )
              v34 = 24LL * v33;
            else
              v34 = -1;
            v35 = ___Znam(v34);
            v36 = 0;
            do
            {
              StringView::StringView(&v35[v36]);
              v36 += 24;
            }
            while ( 24LL * v33 != v36 );
            v32 = HIDWORD(v65);
            v37 = v64;
            if ( SHIDWORD(v65) >= 1 )
            {
              v38 = HIDWORD(v65);
              v39 = v64;
              v40 = v35;
              do
              {
                v41 = v39[2];
                v42 = *v39;
                v39 += 3;
                --v38;
                *(v40 + 2) = v41;
                *v40 = v42;
                v40 += 24;
              }
              while ( v38 > 0 );
            }
            if ( v37 )
            {
              ___ZdaPv(v37);
              v32 = HIDWORD(v65);
            }
            v64 = v35;
            LODWORD(v65) = v33;
          }
        }
        v24 = v62;
        HIDWORD(v65) = v32 + 1;
        v25 = v64 + 24 * v32;
        *(v25 + 2) = v63;
        *v25 = v24;
      }
      v23 = v28;
    }
    while ( v11 > v28 );
  }
  v43 = ___Znwm(0x68u);
  CSVNode::CSVNode(v43, &v64, v57);
  v44 = ___Znwm(0x10u);
  v60 = v44;
  v61 = 0;
  *v44 = &off_D79C58;
  v44[1] = v43;
  (*(*v58 + 64LL))(v58, &v60);
  v45 = v60;
  v60 = 0;
  if ( v45 )
    std::default_delete<ResourceDataCSV>::operator()(&v60, v45);
  if ( (v53 & 1) == 0 )
    ___ZdaPv(v54);
  v46 = v61;
  *v59 = 0;
  v59[1] = 0;
  v61 = 0;
  if ( v46 )
    std::default_delete<ResourceDataCSV>::operator()(&v61, v46);
  if ( v64 )
    ___ZdaPv(v64);
  if ( v55 )
  {
    v47 = (v55 + 8);
    do
      v48 = __ldaxr(v47);
    while ( __stlxr(v48 - 1, v47) );
    if ( !v48 )
    {
      (*(*v55 + 16LL))(v55);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v55);
    }
  }
  if ( v56 )
  {
    v49 = (v56 + 8);
    do
      v50 = __ldaxr(v49);
    while ( __stlxr(v50 - 1, v49) );
    if ( !v50 )
    {
      (*(*v56 + 16LL))(v56);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v56);
    }
  }
  return scFile::~scFile(&v68);
}
// 7F0A20: variable 'v52' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D79C58: using guessed type __int64 (__fastcall *off_D79C58)();
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();

//----- (0000000000A06D44) ----------------------------------------------------
void __fastcall DataLoaderCSV::~DataLoaderCSV(__int64 a1)
{
  _QWORD *v2; // x1

  *a1 = off_D3C060;
  String::~String(a1 + 128);
  *a1 = off_D79A40;
  v2 = *(a1 + 120);
  *(a1 + 120) = 0;
  if ( v2 )
    std::default_delete<ResourceDataCSV>::operator()(a1 + 120, v2);
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D3C060: using guessed type void (__fastcall *off_D3C060[2])(DataLoaderCSV *__hidden this);
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D79A40: using guessed type __int64 (__fastcall *off_D79A40[2])();

//----- (0000000000A2C42C) ----------------------------------------------------
void __fastcall DataLoaderCSV::~DataLoaderCSV(char *a1)
{
  _QWORD *v2; // x1

  *a1 = off_D3C060;
  String::~String((a1 + 128));
  *a1 = off_D79A40;
  v2 = *(a1 + 15);
  *(a1 + 15) = 0;
  if ( v2 )
    std::default_delete<ResourceDataCSV>::operator()(a1 + 120, v2);
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D3C060: using guessed type void (__fastcall *off_D3C060[2])(DataLoaderCSV *__hidden this);
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D79A40: using guessed type __int64 (__fastcall *off_D79A40[2])();
