//
// Group: scFile
// Total functions: 24
//

//----- (00000000001AE35C) ----------------------------------------------------
__int64 __fastcall scFile::size(_QWORD *a1)
{
  return (*(**a1 + 24LL))(*a1);
}

//----- (00000000001BF64C) ----------------------------------------------------
__int64 __fastcall scFile::isMemoryMapped(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = *a1;
  if ( v2 && ((*(*v2 + 32LL))(v2) & 1) != 0 )
    return (*(**a1 + 96LL))(*a1);
  else
    return 0;
}

//----- (00000000002451E4) ----------------------------------------------------
__int64 __fastcall scFile::close(__int64 *a1)
{
  __int64 result; // x0

  result = *a1;
  *a1 = 0;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (0000000000257FF4) ----------------------------------------------------
__int64 __fastcall scFile::validateSignature(_QWORD *a1, char a2)
{
  __int64 v4; // x20
  _BYTE *v5; // x22
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  char v16; // w8
  __int64 v18; // [xsp+0h] [xbp-20h]

  v4 = (*(**a1 + 104LL))(*a1);
  v5 = *(v4 + 24);
  if ( (*(**a1 + 24LL))(*a1) >= 4 && *v5 == 83 && v5[1] == 105 && v5[2] == 103 && v5[3] == 58 )
  {
    if ( (a2 & 1) != 0
      && (PepperCrypto::validate_asset_signature(
            (v5 + 4),
            *(v4 + 24) + *(v4 + 40) - (v5 + 4),
            v6,
            v7,
            v8,
            v9,
            v10,
            v11,
            v18)
        & 1) == 0 )
    {
      v16 = 0;
    }
    else
    {
      v12 = ___Znwm(0x50u);
      *v12 = off_D6C910;
      *(v12 + 16) = off_D78020;
      *(v12 + 24) = 0u;
      *(v12 + 40) = 0u;
      *(v12 + 49) = 0u;
      *(v12 + 72) = 68;
      v13 = v12;
      v14 = *a1;
      *a1 = 0;
      *(v13 + 8) = v14;
      (*(*v14 + 56LL))(v14, 68);
      v15 = *a1;
      *a1 = v13;
      if ( v15 )
        (*(*v15 + 8LL))(v15);
      v16 = 1;
    }
  }
  else
  {
    v16 = a2 ^ 1;
  }
  return v16 & 1;
}
// 258084: variable 'v6' is possibly undefined
// 258084: variable 'v7' is possibly undefined
// 258084: variable 'v8' is possibly undefined
// 258084: variable 'v9' is possibly undefined
// 258084: variable 'v10' is possibly undefined
// 258084: variable 'v11' is possibly undefined
// 258084: variable 'v18' is possibly undefined
// D6C910: using guessed type void (__fastcall *off_D6C910[2])(scSkipFileHeaderFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000270FBC) ----------------------------------------------------
__int64 __fastcall scFile::getName(_QWORD *a1)
{
  return (*(**a1 + 48LL))(*a1);
}

//----- (00000000002DA67C) ----------------------------------------------------
__int64 __fastcall scFile::seek(_QWORD *a1)
{
  return (*(**a1 + 56LL))(*a1);
}

//----- (0000000000392E80) ----------------------------------------------------
// Alternative name is '_ZN6scFileC1ERK14scMemoryHandle'
char *__fastcall scFile::scFile(char **a1, __int64 a2)
{
  char *result; // x0
  __int64 v5; // x8
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  __int64 v8; // x8
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int64 v11; // x9
  char *v12; // x8

  *a1 = 0;
  result = ___Znwm(0x70u);
  *result = off_D7B8C8;
  *(result + 1) = 22;
  *(result + 2) = 0;
  *(result + 3) = 0;
  strcpy(result + 9, "<memhandle>");
  *(result + 8) = 0;
  *(result + 5) = 0;
  *(result + 6) = 0;
  *(result + 7) = off_D78020;
  *(result + 8) = *(a2 + 8);
  v5 = *(a2 + 16);
  *(result + 9) = v5;
  if ( v5 )
  {
    v6 = (v5 + 8);
    do
      v7 = __ldxr(v6);
    while ( __stxr(v7 + 1, v6) );
  }
  *(result + 10) = *(a2 + 24);
  v8 = *(a2 + 32);
  *(result + 11) = v8;
  if ( v8 )
  {
    v9 = (v8 + 8);
    do
      v10 = __ldxr(v9);
    while ( __stxr(v10 + 1, v9) );
  }
  v11 = *(a2 + 40);
  result[104] = *(a2 + 48);
  *(result + 12) = v11;
  v12 = *a1;
  *a1 = result;
  if ( v12 )
    return (*(*v12 + 8LL))(v12, v12);
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7B8C8: using guessed type void (__fastcall *off_D7B8C8[2])(scFileImpl_MemoryHandle *__hidden this);

//----- (00000000003B3A78) ----------------------------------------------------
__int64 __fastcall scFile::isWritable(_QWORD *a1)
{
  return (*(**a1 + 72LL))(*a1);
}

//----- (0000000000481D58) ----------------------------------------------------
// Alternative name is '_ZN6scFileC1EP10scFileImpl'
_QWORD *__fastcall scFile::scFile(_QWORD *result, __int64 a2)
{
  *result = a2;
  return result;
}

//----- (0000000000481FB8) ----------------------------------------------------
// Alternative name is '_ZN6scFileC1EPKci'
__int64 __fastcall scFile::scFile(__int64 *a1, char *a2, unsigned int a3)
{
  *a1 = 0;
  return scFile::open(a1, a2, a3, 0);
}

//----- (0000000000496B88) ----------------------------------------------------
__int64 __fastcall scFile::isOpen(__int64 *a1)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
    return (*(*result + 32LL))(result);
  return result;
}

//----- (00000000005045C4) ----------------------------------------------------
_QWORD *__usercall scFile::getSHA1@<X0>(_QWORD *a1@<X0>, _QWORD *a2@<X8>)
{
  char v4; // w0
  _QWORD *v5; // x8
  _QWORD *v6; // x0
  _QWORD *v7; // x8
  char *v8; // x20
  _QWORD *v9; // x0
  __int64 v10; // x8
  char *i; // x21
  char v12; // w9
  _QWORD *v13; // x21
  __int64 v14; // x0
  unsigned __int64 v15; // x22
  __int64 v16; // x2
  __int64 v17; // x0
  __int64 v18; // x23
  char *v19; // x27
  __int64 v20; // x28
  __int64 v21; // x8
  char v22; // w9
  _BYTE v24[65536]; // [xsp+8h] [xbp-100C8h] BYREF
  void (__fastcall **v25)(SHA1 *__hidden); // [xsp+10008h] [xbp-C8h] BYREF
  char v26; // [xsp+10010h] [xbp-C0h]
  __int128 v27; // [xsp+10014h] [xbp-BCh]
  int v28; // [xsp+10024h] [xbp-ACh]
  _BYTE v29[64]; // [xsp+10028h] [xbp-A8h]
  __int64 v30; // [xsp+10068h] [xbp-68h]
  __int64 v31; // [xsp+10070h] [xbp-60h]

  v25 = off_D7CDA0;
  v28 = -1009589776;
  v26 = 0;
  v27 = xmmword_B99F30;
  v30 = 0;
  v31 = 0;
  v4 = (*(**a1 + 96LL))(*a1);
  v5 = *a1;
  if ( (v4 & 1) != 0 )
  {
    v6 = (*(*v5 + 104LL))(v5, *a1);
    v7 = *a1;
    v8 = v6[3];
    v9 = (*(*v7 + 24LL))(v7, v7);
    if ( v9 )
    {
      v10 = 0;
      for ( i = v9 - 1; ; --i )
      {
        v12 = *v8;
        v30 = v10 + 1;
        v29[v10] = v12;
        ++v31;
        if ( v30 == 64 )
        {
          v30 = 0;
          SHA1::processBlock(&v25);
        }
        if ( !i )
          break;
        v10 = v30;
        ++v8;
      }
    }
  }
  else
  {
    v13 = (*(*v5 + 16LL))(v5, *a1);
    (*(**a1 + 56LL))(*a1, *a1, 0);
    v14 = (*(**a1 + 24LL))(*a1);
    if ( v14 )
    {
      v15 = v14;
      do
      {
        if ( v15 >= 0x10000 )
          v16 = 0x10000;
        else
          v16 = v15;
        v17 = (*(**a1 + 64LL))(*a1, v24, v16);
        v18 = v17;
        if ( v17 )
        {
          v19 = v24;
          v20 = v17;
          do
          {
            v21 = v30;
            v22 = *v19;
            ++v30;
            v29[v21] = v22;
            ++v31;
            if ( v30 == 64 )
            {
              v30 = 0;
              SHA1::processBlock(&v25);
            }
            --v20;
            ++v19;
          }
          while ( v20 );
        }
        v15 -= v18;
      }
      while ( v15 );
    }
    (*(**a1 + 56LL))(*a1, v13);
  }
  return SHA1::toString(&v25, a2);
}
// B99F30: using guessed type __int128 xmmword_B99F30;
// D7CDA0: using guessed type void (__fastcall *off_D7CDA0[2])(SHA1 *__hidden this);

//----- (000000000051FD24) ----------------------------------------------------
// Alternative name is '_ZN6scFileC1EPKcim'
__int64 __fastcall scFile::scFile(__int64 *a1, char *a2, unsigned int a3, __off_t a4)
{
  *a1 = 0;
  return scFile::open(a1, a2, a3, a4);
}

//----- (000000000052C5D8) ----------------------------------------------------
__int64 __fastcall scFile::readByte(_QWORD *a1)
{
  _BYTE v2[4]; // [xsp+Ch] [xbp-4h] BYREF

  (*(**a1 + 64LL))(*a1, v2, 1);
  return v2[0];
}

//----- (00000000005C3834) ----------------------------------------------------
__int64 __fastcall scFile::getFlags(_QWORD *a1)
{
  return (*(**a1 + 88LL))(*a1);
}

//----- (00000000006102C8) ----------------------------------------------------
__int64 __fastcall scFile::eof(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = *a1;
  if ( v2 && ((*(*v2 + 32LL))(v2) & 1) != 0 )
    return (*(**a1 + 40LL))(*a1);
  else
    return 1;
}

//----- (0000000000648560) ----------------------------------------------------
__int64 __fastcall scFile::exists(char *a1)
{
  __int64 v2; // x0

  scFilesystem::getInstance();
  return scFilesystem::fileExists(v2, a1);
}
// 648580: variable 'v2' is possibly undefined

//----- (00000000006830AC) ----------------------------------------------------
__int64 __fastcall scFile::write(_QWORD *a1)
{
  return (*(**a1 + 80LL))(*a1);
}

//----- (00000000006F72FC) ----------------------------------------------------
void __usercall scFile::readString(_QWORD *a1@<X0>, size_t *a2@<X8>)
{
  __int64 v3; // x0
  const void *v5; // x21
  unsigned __int64 v6; // x0
  size_t v7; // x20
  void *v8; // x19
  size_t v9; // x1
  void *v10; // x8
  _BYTE *v11; // x8
  _BYTE *v12; // x20
  size_t v13; // x21
  _BYTE *v14; // x19
  _BYTE *v15; // x0
  unsigned __int64 v16; // x22
  void *v17; // x0
  _BYTE *v18; // [xsp+8h] [xbp-38h] BYREF
  void *v19; // [xsp+10h] [xbp-30h]
  __int64 v20; // [xsp+18h] [xbp-28h]

  v3 = *a1;
  if ( !v3 || ((*(*v3 + 32LL))(v3) & 1) == 0 || ((*(**a1 + 96LL))(*a1) & 1) == 0 )
  {
    v19 = 0;
    v20 = 0;
    v18 = 0;
    v9 = (*(**a1 + 24LL))(*a1);
    if ( v9 )
    {
      std::vector<char>::__append(&v18, v9);
      v9 = v18;
      v10 = v19;
    }
    else
    {
      v10 = 0;
    }
    (*(**a1 + 64LL))(*a1, v9, v10 - v9);
    v12 = v18;
    v11 = v19;
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    v13 = v11 - v12;
    if ( (v11 - v12) >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_23:
      __abort();
    if ( v13 >= 0x17 )
    {
      v15 = ___Znwm((v13 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      a2[1] = v13;
      a2[2] = v15;
      *a2 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      v14 = v15;
    }
    else
    {
      *a2 = 2 * v13;
      v14 = a2 + 1;
      if ( !v13 )
      {
        *v14 = 0;
        if ( !v12 )
          return;
        goto LABEL_18;
      }
    }
    __memcpy(v14, v12, v13);
    v14[v13] = 0;
    if ( !v12 )
      return;
LABEL_18:
    v19 = v12;
    ___ZdlPv(v12);
    return;
  }
  v5 = *((*(**a1 + 104LL))(*a1) + 24);
  v6 = (*(**a1 + 24LL))(*a1, *a1);
  a2[1] = 0;
  a2[2] = 0;
  *a2 = 0;
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_23;
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v16 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v17 = ___Znwm(v16);
    a2[1] = v7;
    a2[2] = v17;
    *a2 = v16 | 1;
    v8 = v17;
  }
  else
  {
    *a2 = 2 * v6;
    v8 = a2 + 1;
    if ( !v6 )
      goto LABEL_21;
  }
  __memcpy(v8, v5, v7);
LABEL_21:
  *(v8 + v7) = 0;
}

//----- (000000000075983C) ----------------------------------------------------
__int64 __fastcall scFile::tell(_QWORD *a1)
{
  return (*(**a1 + 16LL))(*a1);
}

//----- (00000000007C632C) ----------------------------------------------------
__int64 __fastcall scFile::getMemoryHandle(_QWORD *a1)
{
  return (*(**a1 + 104LL))(*a1);
}

//----- (00000000008A08BC) ----------------------------------------------------
// Alternative name is '_ZN6scFileD1Ev'
__int64 __fastcall scFile::~scFile(__int64 *a1)
{
  __int64 result; // x0

  result = *a1;
  *a1 = 0;
  if ( result )
  {
    (*(*result + 8LL))(result);
    result = *a1;
    *a1 = 0;
    if ( result )
      return (*(*result + 8LL))(result);
  }
  else
  {
    *a1 = 0;
  }
  return result;
}

//----- (00000000008DC36C) ----------------------------------------------------
__int64 __fastcall scFile::read(_QWORD *a1)
{
  return (*(**a1 + 64LL))(*a1);
}

//----- (00000000008FE5A4) ----------------------------------------------------
__int64 __fastcall scFile::open(__int64 *a1, char *a2, unsigned int a3, __off_t a4)
{
  _QWORD *v5; // x0
  __int64 v9; // x0
  __int64 result; // x0
  _QWORD *v11; // x8
  size_t v12; // x0
  size_t v13; // x23
  char *v14; // x24
  unsigned __int64 v15; // x25
  __int64 v16; // x0
  char *v17; // x1
  __int64 Impl; // x0
  _QWORD *v19; // x8
  __int64 v20; // [xsp+0h] [xbp-70h] BYREF
  size_t v21; // [xsp+8h] [xbp-68h]
  void *v22; // [xsp+10h] [xbp-60h]
  unsigned __int64 v23[2]; // [xsp+18h] [xbp-58h] BYREF
  void *v24; // [xsp+28h] [xbp-48h]

  v5 = *a1;
  *a1 = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  if ( (a3 & 0x10) != 0 )
  {
    scFilesystem::getInstance();
    v21 = 0;
    v22 = 0;
    v20 = 0;
    v12 = __strlen(a2);
    if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v13 = v12;
    if ( v12 >= 0x17 )
    {
      v15 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v14 = ___Znwm(v15);
      v20 = v15 | 1;
      v21 = v13;
      v22 = v14;
    }
    else
    {
      v14 = &v20 + 1;
      LOBYTE(v20) = 2 * v12;
      if ( !v12 )
        goto LABEL_12;
    }
    __memcpy(v14, a2, v13);
LABEL_12:
    v14[v13] = 0;
    scFilesystem::getInstance();
    scFilesystem::resolvePath(v16, &v20, v23);
    if ( (v20 & 1) != 0 )
      ___ZdlPv(v22);
    if ( (v23[0] & 1) != 0 )
      v17 = v24;
    else
      v17 = v23 + 1;
    Impl = scFileImpl::createImpl(a4 == 0, v17, a3, a4);
    v19 = *a1;
    *a1 = Impl;
    if ( v19 )
      (*(*v19 + 8LL))(v19, v19);
    if ( (v23[0] & 1) != 0 )
      ___ZdlPv(v24);
    goto LABEL_21;
  }
  scFilesystem::getInstance();
  result = scFilesystem::createFileImpl(v9, a2, a3);
  v11 = *a1;
  *a1 = result;
  if ( !v11 )
    goto LABEL_22;
  (*(*v11 + 8LL))(v11, v11);
LABEL_21:
  result = *a1;
LABEL_22:
  if ( result )
  {
    if ( ((*(*result + 32LL))(result) & 1) != 0 && ((*(**a1 + 72LL))(*a1) & 1) == 0 )
    {
      if ( (scFile::validateSignature(a1, (a3 & 8) != 0) & 1) == 0 )
        ResourceManager::handleSignatureError();
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
// 8FE5F8: variable 'v9' is possibly undefined
// 8FE6A0: variable 'v16' is possibly undefined
