//
// Group: SCWFile
// Total functions: 34
//

//----- (000000000019E0AC) ----------------------------------------------------
__int64 __fastcall SCWFile::getCameraAt(__int64 a1, int a2)
{
  return *(*(a1 + 88) + 8LL * a2);
}

//----- (000000000019FFAC) ----------------------------------------------------
__int64 SCWFile::clearMeshCaches()
{
  __int64 v0; // x22
  __int64 v1; // x23
  void ***v2; // x20
  void **v3; // x19
  void **v4; // x24
  _QWORD *v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9
  _QWORD *v8; // t1

  ___ZNSt6__ndk115recursive_mutex4lockEv(&s_scwFiles);
  v0 = qword_11F7638;
  if ( qword_11F7638 != &off_11F7640 )
  {
    while ( 1 )
    {
      v1 = *(v0 + 32);
      v2 = *(v1 + 56);
      if ( v2 )
        break;
LABEL_17:
      v5 = *(v0 + 8);
      if ( v5 )
      {
        do
        {
          v0 = v5;
          v5 = *v5;
        }
        while ( v5 );
      }
      else
      {
        v6 = v0 + 16;
        if ( **(v0 + 16) == v0 )
        {
          v0 = *(v0 + 16);
        }
        else
        {
          do
          {
            v7 = *v6;
            v8 = *(*v6 + 16LL);
            v6 = *v6 + 16LL;
            v0 = v8;
          }
          while ( *v8 != v7 );
        }
      }
      if ( v0 == &off_11F7640 )
        return ___ZNSt6__ndk115recursive_mutex6unlockEv(&s_scwFiles);
    }
    v3 = *v2;
    v4 = v2[1];
    if ( *v2 == v4 )
    {
      if ( v3 )
      {
LABEL_8:
        v2[1] = v3;
        ___ZdlPv(v3);
      }
    }
    else
    {
      do
      {
        if ( *v3 )
          ___ZdaPv(*v3);
        Mesh::release(v3[2]);
        v3 += 3;
      }
      while ( v3 != v4 );
      v2 = *(v1 + 56);
      if ( !v2 )
        goto LABEL_16;
      v3 = *v2;
      if ( *v2 )
        goto LABEL_8;
    }
    ___ZdlPv(v2);
LABEL_16:
    *(v1 + 56) = 0;
    goto LABEL_17;
  }
  return ___ZNSt6__ndk115recursive_mutex6unlockEv(&s_scwFiles);
}
// 11F7638: using guessed type __int64 qword_11F7638;
// 11F7640: using guessed type _UNKNOWN *off_11F7640;

//----- (000000000021F15C) ----------------------------------------------------
__int64 __fastcall SCWFile::createSkeleton(__int64 a1)
{
  __int64 v2; // x20

  if ( !*(a1 + 188) )
    SCWFile::updateMergedJoints(a1);
  v2 = ___Znwm(0x18u);
  Skeleton::Skeleton(v2);
  Skeleton::initialize(v2, a1, *(a1 + 176), *(a1 + 188));
  return v2;
}

//----- (0000000000235830) ----------------------------------------------------
void __fastcall SCWFile::updateMergedJoints(__int64 a1)
{
  int v1; // w8
  __int64 i; // x20
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x2
  int v7; // w8
  __int64 j; // x20
  __int64 v9; // x1
  __int64 v10; // x9
  __int64 v11; // x11
  __int64 *v12; // x20
  __int64 *v13; // x28
  _QWORD *v14; // x24
  _QWORD *v15; // x23
  _QWORD *v16; // x22
  char v17; // w0
  __int64 v18; // x8
  __int64 v19; // x25
  __int64 v20; // x8
  __int64 v21; // x26
  _QWORD *v22; // x23
  __int64 v23; // x22
  char v24; // w0
  __int64 v25; // x8
  __int64 v26; // x8
  int v27; // w8
  int v28; // w1
  __int64 v29; // x9
  __int64 *v30; // x8
  int v31; // w8
  int v32; // w8
  int v33; // w1
  __int64 v34; // x23
  __int64 v35; // x24
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 *v38; // t1
  _QWORD *v39; // x21
  __int64 v40; // x19
  _QWORD *v41; // x20
  char v42; // w0
  __int64 v43; // x8
  __int64 *v44; // [xsp+18h] [xbp-68h] BYREF
  _QWORD *v45; // [xsp+20h] [xbp-60h] BYREF
  __int64 v46; // [xsp+28h] [xbp-58h]

  v45 = 0;
  v46 = 0;
  v44 = &v45;
  v1 = *(a1 + 116);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(*(a1 + 104) + 8 * i);
      if ( *(v4 + 140) >= 1 )
      {
        v5 = 0;
        do
        {
          v6 = *(*(v4 + 128) + 8 * v5);
          std::__tree<String>::__emplace_unique_key_args<String,String const&>(&v44, v6, v6);
          ++v5;
        }
        while ( v5 < *(v4 + 140) );
        v1 = *(a1 + 116);
      }
    }
  }
  v7 = *(a1 + 132);
  if ( v7 >= 1 )
  {
    for ( j = 0; j < v7; ++j )
    {
      v9 = *(*(a1 + 120) + 8 * j);
      v10 = *(v9 + 36);
      if ( v10 >= 1 )
      {
        v11 = 0;
        while ( *(*(*(v9 + 24) + 8 * v11) + 8LL) != 2 )
        {
          if ( ++v11 >= v10 )
            goto LABEL_11;
        }
        std::__tree<String>::__emplace_unique_key_args<String,String const&>(&v44, v9, *(*(a1 + 120) + 8 * j));
        v7 = *(a1 + 132);
      }
LABEL_11:
      ;
    }
  }
  v12 = (a1 + 176);
  LogicArrayList<String>::ensureCapacity(a1 + 176, v46);
  v13 = v44;
  if ( v44 != &v45 )
  {
    v14 = (a1 + 144);
    do
    {
      v15 = *v14;
      if ( !*v14 )
        goto LABEL_31;
      v16 = v14;
      do
      {
        v17 = String::operator<((v15 + 4), (v13 + 4));
        v18 = (v17 & 1) != 0;
        if ( (v17 & 1) == 0 )
          v16 = v15;
        v15 = v15[v18];
      }
      while ( v15 );
      if ( v16 == v14 || (String::operator<((v13 + 4), (v16 + 4)) & 1) != 0 )
LABEL_31:
        v19 = 0;
      else
        v19 = v16[6];
      LODWORD(v20) = *(a1 + 188);
      if ( v20 >= 1 )
      {
        if ( ZN6Assert7g_falseE )
        {
          v39 = *v14;
          if ( *v14 )
          {
            v40 = *v12;
            v41 = v14;
            do
            {
              v42 = String::operator<((v39 + 4), v40);
              v43 = (v42 & 1) != 0;
              if ( (v42 & 1) == 0 )
                v41 = v39;
              v39 = v39[v43];
            }
            while ( v39 );
            if ( v41 != v14 )
              String::operator<(v40, (v41 + 4));
          }
          while ( 1 )
            ;
        }
        v21 = 0;
        do
        {
          v22 = *v14;
          if ( *v14 )
          {
            v23 = *v12 + 16 * v21;
            do
            {
              v24 = String::operator<((v22 + 4), v23);
              v25 = (v24 & 1) != 0;
              if ( (v24 & 1) == 0 )
                v14 = v22;
              v22 = v22[v25];
            }
            while ( v22 );
            if ( v14 == (a1 + 144) || (String::operator<(v23, (v14 + 4)) & 1) != 0 )
              v26 = 0;
            else
              v26 = v14[6];
            v14 = (a1 + 144);
            while ( v26 )
            {
              v26 = *(v26 + 16);
              if ( v26 == v19 )
              {
                v31 = *(a1 + 188);
                if ( v31 == *(a1 + 184) )
                {
                  v32 = 2 * v31;
                  if ( v32 )
                    v33 = v32;
                  else
                    v33 = 5;
                  LogicArrayList<String>::ensureCapacity(a1 + 176, v33);
                  v31 = *(a1 + 188);
                }
                if ( v31 > v21 )
                {
                  v34 = v31;
                  v35 = 16LL * v31;
                  do
                  {
                    --v34;
                    String::operator=((*v12 + v35), (*v12 + v35 - 16));
                    v35 -= 16;
                  }
                  while ( v34 > v21 );
                }
                String::operator=(*(a1 + 176) + 16LL * v21, (v13 + 4));
                v14 = (a1 + 144);
                ++*(a1 + 188);
                v30 = v13[1];
                if ( !v30 )
                  goto LABEL_71;
                goto LABEL_69;
              }
            }
          }
          v20 = *(a1 + 188);
          ++v21;
        }
        while ( v21 < v20 );
      }
      if ( v20 == *(a1 + 184) )
      {
        v27 = 2 * v20;
        if ( v27 )
          v28 = v27;
        else
          v28 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 176, v28);
        LODWORD(v20) = *(a1 + 188);
      }
      v29 = *(a1 + 176);
      *(a1 + 188) = v20 + 1;
      String::operator=(v29 + 16LL * v20, (v13 + 4));
      v30 = v13[1];
      if ( v30 )
      {
        do
        {
LABEL_69:
          v13 = v30;
          v30 = *v30;
        }
        while ( v30 );
      }
      else
      {
LABEL_71:
        v36 = (v13 + 2);
        if ( *v13[2] == v13 )
        {
          v13 = v13[2];
        }
        else
        {
          do
          {
            v37 = *v36;
            v38 = *(*v36 + 16LL);
            v36 = *v36 + 16LL;
            v13 = v38;
          }
          while ( *v38 != v37 );
        }
      }
    }
    while ( v13 != &v45 );
  }
  std::__tree<String>::destroy(&v44, v45);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000002531B0) ----------------------------------------------------
int *__fastcall SCWFile::getMesh(__int64 a1, __int64 a2)
{
  __int64 v3; // [xsp+8h] [xbp-8h] BYREF

  v3 = a2;
  return SCWFile::getMesh(a1, &v3, 1, 0, 0, 0);
}

//----- (00000000002760B8) ----------------------------------------------------
char *__usercall SCWFile::getFileName@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1);
}

//----- (00000000002A4210) ----------------------------------------------------
void __fastcall SCWFile::addGeometry(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 116);
  if ( v2 != *(a1 + 112) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 104);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 104);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 116);
  }
  *(a1 + 104) = v10;
  *(a1 + 112) = v5;
LABEL_22:
  v24 = *(a1 + 104);
  *(a1 + 116) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000323580) ----------------------------------------------------
void __fastcall SCWFile::initializeBones(__int64 a1, __int64 a2)
{
  __int64 v4; // x23
  _QWORD *v5; // x0
  __int64 v6; // x20
  __int64 v7; // x22
  __int64 **v8; // x20
  unsigned __int64 v9; // x27
  __int64 *v10; // x22
  __int64 v11; // x8
  __int64 **v12; // x20
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x9
  void *v16; // x21
  __int64 v17; // x0
  unsigned __int64 *v18; // x0
  _OWORD *v19; // x21
  __int64 v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x9
  __int64 v23; // x24
  __int64 v24; // x22
  _QWORD *v25; // x25
  _QWORD *v26; // x24
  __int64 i; // x8
  __int64 v28; // x10
  _QWORD *v29; // x28
  __int64 v30; // x21
  char v31; // w0
  __int64 v32; // x8
  __int64 *v33; // x8
  __int64 v34; // x22
  __int64 v35; // x21
  __int64 v36; // x25
  __int64 v37; // x26
  __int64 v38; // x1
  _QWORD v39[2]; // [xsp+10h] [xbp-80h] BYREF
  int v40[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v41; // [xsp+38h] [xbp-58h] BYREF

  v4 = *(*(a2 + 8) + 16LL);
  if ( !*(a1 + 64) )
  {
    v5 = ___Znwm(0x18u);
    v5[1] = 0;
    v5[2] = 0;
    *v5 = v5 + 1;
    *(a1 + 64) = v5;
  }
  StringBuilder::StringBuilder(v40, 4096);
  if ( v4 >= 1 )
  {
    v6 = 0;
    v7 = v4;
    do
    {
      StringBuilder::append(v40, *(*(a2 + 8) + 8LL) + v6);
      StringBuilder::append(v40, 35);
      --v7;
      v6 += 232;
    }
    while ( v7 );
  }
  v8 = *(a1 + 64);
  v9 = v4;
  StringBuilder::toString(v40, v39);
  v41 = v39;
  v10 = std::__tree<std::__value_type<String,std::vector<Animation::Bone>>,std::__map_value_compare<String,std::__value_type<String,std::vector<Animation::Bone>>,std::less<String>,true>,std::allocator<std::__value_type<String,std::vector<Animation::Bone>>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
          v8,
          v39,
          &ZNSt6__ndk1L19piecewise_constructE_12317,
          &v41);
  String::~String(v39);
  v12 = (v10 + 6);
  v11 = v10[6];
  v13 = v10[7];
  if ( v11 == v13 )
  {
    v22 = (v13 - v11) >> 4;
    if ( v22 >= v4 )
    {
      if ( v22 > v4 )
      {
        v23 = v11 + 16LL * v4;
        if ( v4 )
          __memset((v11 + 16 * ~((-16 - 16LL * v4) >> 4)), 0, -16LL * v4);
        v10[7] = v23;
      }
      if ( v4 < 1 )
        goto LABEL_7;
    }
    else
    {
      std::vector<Animation::Bone>::__append(v10 + 6, v4 - v22);
      if ( v4 < 1 )
        goto LABEL_7;
    }
    v24 = 0;
    v25 = (a1 + 144);
    v26 = *(a1 + 144);
    if ( v26 )
      goto LABEL_33;
LABEL_30:
    for ( i = 0; ; i = v29[6] )
    {
      v28 = 2 * v24++;
      (*v12)[v28] = i;
      if ( v24 == v4 )
        break;
      v26 = *v25;
      if ( !*v25 )
        goto LABEL_30;
LABEL_33:
      v29 = v25;
      v30 = *(*(a2 + 8) + 8LL) + 232 * v24;
      do
      {
        v31 = String::operator<((v26 + 4), v30);
        v32 = (v31 & 1) != 0;
        if ( (v31 & 1) == 0 )
          v29 = v26;
        v26 = v26[v32];
      }
      while ( v26 );
      if ( v29 == v25 || (String::operator<(v30, (v29 + 4)) & 1) != 0 )
        goto LABEL_30;
    }
    v9 = v4;
    v33 = *v12;
    v34 = 0;
LABEL_45:
    v35 = v33[2 * v34];
    if ( !v35 )
      goto LABEL_44;
    while ( 1 )
    {
      v35 = *(v35 + 16);
      if ( !v35 )
        goto LABEL_44;
      v36 = 0;
      v37 = v4;
      v38 = *v33;
      if ( *v33 )
        goto LABEL_52;
      while ( 1 )
      {
        v33 = *v12;
        --v37;
        v36 += 2;
        if ( !v37 )
          break;
        v38 = v33[v36];
        if ( v38 )
        {
LABEL_52:
          if ( String::equals(v35, v38) )
          {
            v33 = *v12;
            (*v12)[2 * v34 + 1] = v35;
LABEL_44:
            if ( ++v34 == v4 )
              goto LABEL_7;
            goto LABEL_45;
          }
        }
      }
      if ( v33[2 * v34 + 1] )
        goto LABEL_44;
    }
  }
LABEL_7:
  v14 = *(a2 + 112);
  if ( v14 )
  {
    v16 = (v14 - 8);
    v15 = *(v14 - 8);
    if ( v15 )
      __memset((v14 + 16 * (v15 + ~((16 * v15 - 16) >> 4))), 0, 16 * v15);
    ___ZdaPv(v16);
  }
  if ( v9 >> 60 )
    v17 = -1;
  else
    v17 = (16 * v9) | 8;
  *(a2 + 112) = 0;
  v18 = ___Znam(v17);
  *v18 = v9;
  v19 = v18 + 1;
  if ( v9 )
    __memset(v18 + 1, 0, 16 * v9);
  *(a2 + 112) = v19;
  if ( v4 >= 1 )
  {
    *v19 = **v12;
    if ( v4 != 1 )
    {
      v20 = v9 - 1LL;
      v21 = 2;
      do
      {
        --v20;
        *(*(a2 + 112) + v21 * 8) = *&(*v12)[v21];
        v21 += 2;
      }
      while ( v20 );
    }
  }
  StringBuilder::~StringBuilder(v40);
}
// 323850: conditional instruction was optimized away because %var_88.4>=1
// 3238D0: conditional instruction was optimized away because x21.8!=0
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000399718) ----------------------------------------------------
__int64 __fastcall SCWFile::getMaterial(__int64 a1, const String *a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  int v6; // w8
  __int64 v7; // x22
  __int64 Material; // x0

  if ( *(a1 + 84) < 1 )
  {
LABEL_5:
    v6 = *(a1 + 208);
    if ( v6 < 0 )
    {
      SCWFile::initializeSCWReferences(a1);
      if ( *(a1 + 208) < 1 )
        return 0;
    }
    else if ( v6 < 1 )
    {
      return 0;
    }
    v7 = 0;
    while ( 1 )
    {
      Material = SCWFile::getMaterial(*(*(a1 + 200) + 8 * v7), a2);
      if ( Material )
        break;
      if ( ++v7 >= *(a1 + 208) )
        return 0;
    }
    return Material;
  }
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 72) + 8 * v4);
    if ( String::equals(v5 + 8, a2) )
      return v5;
    if ( ++v4 >= *(a1 + 84) )
      goto LABEL_5;
  }
}

//----- (00000000003F736C) ----------------------------------------------------
__int64 SCWFile::getObjectFactory()
{
  return SCWFile::sm_pObjectFactory;
}
// 11F6CB8: using guessed type __int64 SCWFile::sm_pObjectFactory;

//----- (0000000000447FD0) ----------------------------------------------------
__int64 __fastcall SCWFile::setObjectFactory(__int64 result)
{
  SCWFile::sm_pObjectFactory = result;
  return result;
}
// 11F6CB8: using guessed type __int64 SCWFile::sm_pObjectFactory;

//----- (0000000000506868) ----------------------------------------------------
void __fastcall SCWFile::initializeSCWReferences(__int64 a1)
{
  __int64 v2; // x19
  _DWORD *v3; // x19
  int v4; // w23
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x8
  const char *v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  void *v11; // x20
  __int64 v12; // x21
  __int64 v13; // x22
  _BYTE v14[16]; // [xsp+0h] [xbp-40h] BYREF

  v2 = a1 + 32;
  String::String(v14, ",");
  v3 = LogicStringUtil::split(v2, v14, 0);
  String::~String(v14);
  v4 = v3[3];
  *(a1 + 208) = v4;
  if ( v4 < 1 )
  {
    if ( !v3 )
      return;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    *(a1 + 200) = ___Znam(8LL * v4);
    do
    {
      if ( *(*v3 + v5) )
      {
        v7 = *v3 + v5;
        if ( *(v7 + 4) > 7 )
          v8 = *(v7 + 8);
        else
          v8 = (v7 + 8);
        *(*(a1 + 200) + 8 * v6) = ResourceManager::getSC3D(v8);
        v4 = *(a1 + 208);
      }
      else
      {
        *(a1 + 208) = --v4;
      }
      ++v6;
      v5 += 16;
    }
    while ( v6 < v4 );
  }
  v9 = *v3;
  if ( *v3 )
  {
    v11 = (v9 - 8);
    v10 = *(v9 - 8);
    if ( v10 )
    {
      v12 = 16 * v10;
      v13 = v9 - 16;
      do
      {
        String::~String(v13 + v12);
        v12 -= 16;
      }
      while ( v12 );
    }
    ___ZdaPv(v11);
  }
  ___ZdlPv(v3);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000052C10C) ----------------------------------------------------
void __fastcall SCWFile::clearMeshCache(__int64 a1)
{
  void **v1; // x20
  void **v2; // x21
  void *v3; // x22
  void *v5; // x0

  v1 = *(a1 + 56);
  if ( v1 )
  {
    v2 = *v1;
    v3 = v1[1];
    if ( *v1 == v3 )
      goto LABEL_8;
    do
    {
      if ( *v2 )
        ___ZdaPv(*v2);
      Mesh::release(v2[2]);
      v2 += 3;
    }
    while ( v2 != v3 );
    v1 = *(a1 + 56);
    if ( v1 )
    {
LABEL_8:
      v5 = *v1;
      if ( *v1 )
      {
        v1[1] = v5;
        ___ZdlPv(v5);
      }
      ___ZdlPv(v1);
    }
    *(a1 + 56) = 0;
  }
}

//----- (000000000053DCF4) ----------------------------------------------------
_QWORD *__fastcall SCWFile::debugPrintGeos(_QWORD *result)
{
  int v1; // w8
  int *v2; // x19
  __int64 v3; // x10
  const char **v4; // x20
  __int64 v5; // x21
  __int64 v6; // x26
  size_t v7; // x0
  __int64 *v8; // x27
  __int64 v9; // x0
  unsigned __int8 v10; // w28
  _QWORD *v11; // x27
  const char *v12; // x28
  size_t v13; // x0
  _QWORD *v14; // x0
  _QWORD *v15; // x27
  const char *v16; // x28
  size_t v17; // x0
  _QWORD *v18; // x0
  _QWORD *v19; // x0
  _QWORD *v20; // x0
  _QWORD *v21; // x27
  __int64 v22; // x8
  const char *v23; // x28
  __int64 v24; // [xsp+0h] [xbp-60h]
  std::locale v25; // [xsp+8h] [xbp-58h] BYREF

  v1 = *(result + 29);
  if ( v1 >= 1 )
  {
    v2 = result;
    v3 = 0;
    v4 = (result + 1);
    do
    {
      v5 = *(*(v2 + 13) + 8 * v3);
      if ( *(v5 + 140) >= 1 )
      {
        v6 = 0;
        v24 = v3;
        do
        {
          v11 = std::__put_character_sequence<char,std::char_traits<char>>(std::cout, "   ", 3);
          v12 = v4;
          if ( v2[1] >= 8 )
            v12 = *v4;
          v13 = __strlen(v12);
          v14 = std::__put_character_sequence<char,std::char_traits<char>>(v11, v12, v13);
          v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, "/", 1);
          v16 = (v5 + 8);
          if ( *(v5 + 4) >= 8 )
            v16 = *(v5 + 8);
          v17 = __strlen(v16);
          v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, v17);
          v19 = std::__put_character_sequence<char,std::char_traits<char>>(v18, " bone ", 6);
          v20 = std::ostream::operator<<(v19);
          v21 = std::__put_character_sequence<char,std::char_traits<char>>(v20, ": ", 2);
          v22 = *(*(v5 + 128) + 8 * v6);
          v23 = (v22 + 8);
          if ( *(v22 + 4) > 7 )
            v23 = *v23;
          v7 = __strlen(v23);
          v8 = std::__put_character_sequence<char,std::char_traits<char>>(v21, v23, v7);
          ___ZNKSt6__ndk18ios_base6getlocEv(&v25, (v8 + *(*v8 - 24)));
          v9 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v25, &std::ctype<char>::id);
          v10 = (*(*v9 + 56LL))(v9, 10);
          ___ZNSt6__ndk16localeD1Ev(&v25);
          std::ostream::put(v8, v10);
          result = std::ostream::flush(v8);
          ++v6;
        }
        while ( v6 < *(v5 + 140) );
        v1 = v2[29];
        v3 = v24;
      }
      ++v3;
    }
    while ( v3 < v1 );
  }
  return result;
}
// 1212340: using guessed type _OWORD std::cout[9];
// 1215888: using guessed type std::locale::id std::ctype<char>::id;

//----- (0000000000559EA4) ----------------------------------------------------
void __fastcall SCWFile::mergeSkeletons(__int64 a1, __int64 a2)
{
  __int64 v2; // x23
  void ***v4; // x22
  void **v5; // x19
  void **v6; // x20
  int v7; // w8
  __int64 v8; // x25
  __int64 *v9; // x27
  int v10; // w22
  __int64 v11; // x11
  __int64 v12; // x24
  __int64 *v13; // x23
  __int64 v14; // x26
  __int64 v15; // x19
  __int64 v16; // x19
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x0
  _QWORD *v20; // x9
  _OWORD *v21; // x8
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q3
  _QWORD *v25; // x20
  __int64 v26; // x22
  _QWORD *v27; // x19
  char v28; // w0
  __int64 v29; // x8
  __int64 v30; // x10
  __int64 v31; // x28
  _QWORD *v32; // x25
  __int64 v33; // x22
  _QWORD *v34; // x23
  char v35; // w0
  __int64 v36; // x8
  _QWORD *v37; // x8
  int v38; // w19
  int v39; // w20
  __int64 v40; // x0
  unsigned __int64 v41; // x0
  __int64 v42; // x12
  _QWORD *v43; // x11
  __int64 v44; // x10
  int v45; // w8
  __int64 *v46; // x9
  __int64 v47; // x11
  _OWORD *v48; // x13
  __int128 *v49; // x14
  __int64 v50; // x15
  __int128 v51; // q0
  __int128 v52; // q1
  __int64 v53; // t1
  __int64 v54; // x11
  int v55; // w22
  int v56; // w19
  __int64 v57; // x0
  unsigned __int64 v58; // x0
  __int64 *v59; // x20
  __int64 v60; // x12
  __int64 v61; // x10
  int v62; // w8
  __int64 *v63; // x9
  _QWORD *v64; // x11
  __int64 v65; // x11
  _OWORD *v66; // x13
  __int128 *v67; // x14
  __int64 v68; // x15
  __int128 v69; // q0
  __int128 v70; // q1
  __int64 v71; // t1
  __int64 v72; // x8
  __int64 *v73; // x9
  int v74; // w8
  _QWORD *v75; // x20
  __int64 v76; // x19
  _QWORD *v77; // x21
  char v78; // w0
  __int64 v79; // x8
  __int64 *v80; // x19
  __int64 *v81; // x20
  __int64 *v82; // x28
  int v83; // w26
  __int64 v84; // x25
  __int64 v85; // x24
  __int64 v86; // x8
  int v87; // w23
  __int64 v88; // x10
  __int64 v89; // x19
  __int64 v90; // x22
  __int64 v91; // x0
  int v92; // w19
  __int64 v93; // x0
  unsigned __int64 v94; // x0
  __int64 v95; // x8
  __int64 v96; // x10
  __int64 *v97; // x8
  _QWORD *v98; // x9
  __int64 v99; // x8
  __int64 v100; // x9
  _OWORD *v101; // x12
  __int128 *v102; // x13
  __int64 v103; // x14
  __int128 v104; // q0
  __int128 v105; // q1
  __int64 v106; // t1
  int v107; // w28
  __int64 v108; // x19
  __int64 v109; // x25
  int v110; // w8
  __int64 i; // x20
  __int64 v112; // x9
  _OWORD *v113; // x22
  __int64 v114; // x0
  __int64 *v115; // x24
  __int64 *v116; // x23
  __int64 v117; // x26
  __int64 v118; // x8
  __int64 v119; // x22
  __int64 v120; // x0
  _OWORD *v121; // x8
  __int128 v122; // q1
  __int128 v123; // q2
  __int128 v124; // q3
  int v125; // w20
  int v126; // w27
  __int64 v127; // x0
  unsigned __int64 v128; // x0
  __int64 *v129; // x8
  __int64 v130; // x9
  unsigned __int64 v131; // x23
  __int64 v132; // x11
  int v133; // w9
  _QWORD *v134; // x10
  __int64 v135; // x9
  bool v136; // cc
  __int64 v137; // x10
  _OWORD *v138; // x14
  __int64 *v139; // x13
  __int128 *v140; // x8
  __int64 v141; // x15
  __int128 v142; // q0
  __int128 v143; // q1
  __int64 v144; // t1
  __int64 j; // x19
  _OWORD *v146; // x22
  __int64 v147; // x0
  const char *v148; // [xsp+0h] [xbp-1C0h]
  __int64 v149; // [xsp+0h] [xbp-1C0h]
  __int64 v150; // [xsp+8h] [xbp-1B8h]
  __int64 *v151; // [xsp+10h] [xbp-1B0h]
  unsigned __int64 v152; // [xsp+18h] [xbp-1A8h]
  __int64 *v153; // [xsp+20h] [xbp-1A0h]
  __int64 *v154; // [xsp+28h] [xbp-198h]
  __int64 *v155; // [xsp+30h] [xbp-190h]
  __int64 *v156; // [xsp+38h] [xbp-188h]
  __int64 *v157; // [xsp+40h] [xbp-180h]
  __int64 *v158; // [xsp+48h] [xbp-178h]
  __int64 *v159; // [xsp+48h] [xbp-178h]
  unsigned int v160; // [xsp+50h] [xbp-170h]
  int v161; // [xsp+54h] [xbp-16Ch]
  __int64 *v162; // [xsp+58h] [xbp-168h]
  __int64 *v163; // [xsp+60h] [xbp-160h]
  __int64 *v164; // [xsp+60h] [xbp-160h]
  unsigned __int64 v165; // [xsp+68h] [xbp-158h]
  __int64 *v166; // [xsp+70h] [xbp-150h]
  __int64 *v167; // [xsp+78h] [xbp-148h]
  __int64 *v168; // [xsp+88h] [xbp-138h]
  __int64 *v169; // [xsp+90h] [xbp-130h]
  __int64 *v170; // [xsp+98h] [xbp-128h]
  __int64 *v171; // [xsp+A0h] [xbp-120h]
  __int64 *v172; // [xsp+A8h] [xbp-118h]
  __int64 *v173; // [xsp+B0h] [xbp-110h]
  int v174; // [xsp+BCh] [xbp-104h]
  unsigned __int64 v175; // [xsp+C0h] [xbp-100h]
  __int64 *v176; // [xsp+C8h] [xbp-F8h]
  __int64 *v177; // [xsp+D0h] [xbp-F0h]
  __int64 *v178; // [xsp+D8h] [xbp-E8h]
  __int64 *v179; // [xsp+E0h] [xbp-E0h]
  int v180; // [xsp+E8h] [xbp-D8h]
  int v181; // [xsp+ECh] [xbp-D4h]
  __int64 v182; // [xsp+F0h] [xbp-D0h]
  __int64 v183; // [xsp+100h] [xbp-C0h]
  __int64 v184; // [xsp+110h] [xbp-B0h]
  __int64 *v185; // [xsp+128h] [xbp-98h]
  __int64 *v186; // [xsp+128h] [xbp-98h]
  _QWORD *v187; // [xsp+130h] [xbp-90h]
  __int64 *v188; // [xsp+148h] [xbp-78h] BYREF
  unsigned __int64 v189; // [xsp+150h] [xbp-70h]
  _QWORD v190[3]; // [xsp+158h] [xbp-68h] BYREF

  if ( *(a1 + 192) )
    return;
  v2 = a1;
  if ( *(a1 + 56) )
  {
    String::format(v190, "%s : mergeSkeletons called after getMesh", v148);
    Debugger::warning();
    String::~String(v190);
    v4 = *(v2 + 56);
    if ( v4 )
    {
      v6 = *v4;
      v5 = v4[1];
      if ( *v4 == v5 )
      {
        if ( v6 )
        {
LABEL_7:
          v4[1] = v6;
          ___ZdlPv(v6);
        }
      }
      else
      {
        do
        {
          if ( *v6 )
            ___ZdaPv(*v6);
          Mesh::release(v6[2]);
          v6 += 3;
        }
        while ( v6 != v5 );
        v4 = *(v2 + 56);
        if ( !v4 )
          goto LABEL_15;
        v6 = *v4;
        if ( *v4 )
          goto LABEL_7;
      }
      ___ZdlPv(v4);
LABEL_15:
      *(v2 + 56) = 0;
    }
  }
  v188 = 0;
  v189 = 0;
  v7 = *(v2 + 116);
  v150 = v2;
  if ( v7 <= 0 )
  {
    v167 = 0;
    v80 = 0;
    v162 = 0;
    v185 = 0;
    v81 = 0;
    LODWORD(v8) = 0;
    if ( !ZN6Assert7g_falseE )
      goto LABEL_173;
    goto LABEL_133;
  }
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v181 = HIDWORD(v189);
  v167 = 0;
  v158 = 0;
  v162 = 0;
  v185 = 0;
  v163 = 0;
  v165 = 0;
  v155 = 0;
  v156 = 0;
  v153 = 0;
  v154 = 0;
  v151 = 0;
  v152 = 0;
  v157 = 0;
  v161 = 0;
  v171 = 0;
  v172 = 0;
  v169 = 0;
  v170 = 0;
  v168 = 0;
  v166 = 0;
  v173 = 0;
  v174 = 0;
  v178 = 0;
  v179 = 0;
  v177 = 0;
  v180 = 0;
  v175 = 0;
  v176 = 0;
  v187 = (v2 + 144);
  v160 = v189;
  do
  {
    v12 = *(*(v2 + 104) + 8 * v11);
    if ( *(v12 + 140) >= 1 )
    {
      v13 = v185;
      v14 = 0;
      v149 = v11;
      if ( v10 >= 1 )
      {
LABEL_26:
        v15 = 0;
        do
        {
          if ( String::equals(v9[v15], *(*(v12 + 128) + 8 * v14)) )
          {
            v10 = v8;
            goto LABEL_24;
          }
          ++v15;
        }
        while ( v15 < v8 );
        v10 = v8;
      }
      while ( 1 )
      {
        if ( *(a2 + 12) < 1 )
        {
LABEL_34:
          if ( (Geometry::isBoneUsed(v12, v14) & 1) == 0 )
            goto LABEL_24;
        }
        else
        {
          v16 = 0;
          v17 = 0;
          while ( !String::equals(*a2 + v16, *(*(v12 + 128) + 8 * v14)) )
          {
            ++v17;
            v16 += 16;
            if ( v17 >= *(a2 + 12) )
              goto LABEL_34;
          }
        }
        v18 = ___Znwm(0x50u);
        String::String(v18);
        xMatrix44::xMatrix44((v18 + 16));
        v19 = String::operator=(v18, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
        *(v18 + 48) = xmmword_BA4ED4;
        *(v18 + 64) = xmmword_BA4EE4;
        *(v18 + 16) = ZN9xMatrix448identityE;
        *(v18 + 32) = xmmword_BA4EC4;
        String::operator=(v19, *(*(v12 + 128) + 8 * v14));
        v20 = v187;
        v21 = *(*(v12 + 128) + 8 * v14);
        v22 = v21[4];
        v23 = v21[1];
        v24 = v21[2];
        v184 = v18;
        *(v18 + 48) = v21[3];
        *(v18 + 64) = v22;
        *(v18 + 16) = v23;
        *(v18 + 32) = v24;
        v25 = *v187;
        if ( *v187 )
        {
          v26 = *(*(v12 + 128) + 8 * v14);
          v27 = v187;
          do
          {
            v28 = String::operator<((v25 + 4), v26);
            v29 = (v28 & 1) != 0;
            if ( (v28 & 1) == 0 )
              v27 = v25;
            v25 = v25[v29];
          }
          while ( v25 );
          v20 = v187;
          if ( v27 != v187 )
          {
            if ( (String::operator<(v26, (v27 + 4)) & 1) != 0 )
              v25 = 0;
            else
              v25 = v27[6];
            v20 = v187;
            if ( v8 >= 1 )
            {
LABEL_48:
              if ( ZN6Assert7g_falseE )
              {
                v189 = __PAIR64__(v181, v160);
                v75 = *v20;
                if ( *v20 )
                {
                  v76 = *v9;
                  v77 = v20;
                  do
                  {
                    v78 = String::operator<((v75 + 4), v76);
                    v79 = (v78 & 1) != 0;
                    if ( (v78 & 1) == 0 )
                      v77 = v75;
                    v75 = v75[v79];
                  }
                  while ( v75 );
                  if ( v77 != v187 )
                    String::operator<(v76, (v77 + 4));
                }
                while ( 1 )
                  ;
              }
              v30 = 0;
              v182 = v8;
              v186 = v13;
              while ( 1 )
              {
                v31 = v8;
                v32 = *v20;
                if ( *v20 )
                  break;
                v8 = v31;
LABEL_69:
                if ( ++v30 >= v182 )
                  goto LABEL_95;
              }
              v33 = v9[v30];
              v34 = v20;
              v183 = v30;
              do
              {
                v35 = String::operator<((v32 + 4), v33);
                v36 = (v35 & 1) != 0;
                if ( (v35 & 1) == 0 )
                  v34 = v32;
                v32 = v32[v36];
              }
              while ( v32 );
              v20 = v187;
              if ( v34 == v187 )
              {
                v13 = v186;
                v37 = 0;
              }
              else
              {
                if ( (String::operator<(v33, (v34 + 4)) & 1) != 0 )
                  v37 = 0;
                else
                  v37 = v34[6];
                v13 = v186;
                v20 = v187;
              }
              v8 = v31;
              v30 = v183;
              do
              {
                if ( !v37 )
                  goto LABEL_69;
                v37 = v37[2];
              }
              while ( v37 != v25 );
              v38 = v180;
              if ( v31 == v180 )
              {
                if ( 2 * v180 )
                  v39 = 2 * v180;
                else
                  v39 = 5;
                if ( v180 >= v39 )
                {
                  v54 = v184;
                  LODWORD(v8) = v180;
                  if ( v180 > v183 )
                    goto LABEL_115;
                }
                else
                {
                  if ( v39 >> 61 )
                    v40 = -1;
                  else
                    v40 = 8LL * v39;
                  v41 = ___Znam(v40);
                  v42 = (v180 - 1);
                  v167 = v41;
                  if ( v180 >= 1 )
                  {
                    v43 = v41;
                    v44 = v42 + 1;
                    v45 = v180;
                    v46 = v9;
                    if ( (v42 + 1) < 4 )
                      goto LABEL_216;
                    if ( v41 < &v9[v42 + 1] )
                    {
                      v43 = v41;
                      v45 = v180;
                      v46 = v9;
                      if ( v175 < v41 + 8 * v42 + 8 )
                        goto LABEL_216;
                    }
                    v47 = v44 & 0x1FFFFFFFCLL;
                    v45 = v180 - (v44 & 0xFFFFFFFC);
                    v48 = (v41 + 16);
                    v46 = &v9[v47];
                    v43 = (v41 + v47 * 8);
                    v49 = (v9 + 2);
                    v50 = v44 & 0x1FFFFFFFCLL;
                    do
                    {
                      v51 = *(v49 - 1);
                      v52 = *v49;
                      v50 -= 4;
                      v49 += 2;
                      *(v48 - 1) = v51;
                      *v48 = v52;
                      v48 += 2;
                    }
                    while ( v50 );
                    if ( v44 != (v44 & 0x1FFFFFFFCLL) )
                    {
LABEL_216:
                      do
                      {
                        v53 = *v46++;
                        --v45;
                        *v43++ = v53;
                      }
                      while ( v45 > 0 );
                    }
                  }
                  if ( v9 )
                  {
                    ___ZdaPv(v176);
                    v38 = v181;
                  }
                  v9 = v167;
                  v54 = v184;
                  LODWORD(v8) = v38;
                  v13 = v167;
                  v188 = v167;
                  v160 = v39;
                  v161 = v39;
                  v157 = v167;
                  v158 = v167;
                  v162 = v167;
                  v163 = v167;
                  v155 = v167;
                  v156 = v167;
                  v153 = v167;
                  v154 = v167;
                  v151 = v167;
                  v152 = v167;
                  v171 = v167;
                  v172 = v167;
                  v169 = v167;
                  v170 = v167;
                  v168 = v167;
                  v165 = v167;
                  v166 = v167;
                  v173 = v167;
                  v174 = v39;
                  v178 = v167;
                  v179 = v167;
                  v177 = v167;
                  v180 = v39;
                  if ( v38 <= v183 )
                    goto LABEL_117;
LABEL_115:
                  v72 = v8;
                  do
                  {
                    v73 = &v9[v72--];
                    *v73 = *(v73 - 1);
                  }
                  while ( v72 > v183 );
                }
              }
              else
              {
                v54 = v184;
                if ( v31 > v183 )
                  goto LABEL_115;
              }
LABEL_117:
              v9 = v177;
              v74 = v8 + 1;
              v8 = (v8 + 1);
              v176 = v179;
              v177[v183] = v54;
              v175 = v178;
              goto LABEL_120;
            }
            goto LABEL_95;
          }
          v25 = 0;
        }
        if ( v8 >= 1 )
          goto LABEL_48;
LABEL_95:
        v55 = v174;
        if ( v8 == v174 )
        {
          if ( 2 * v174 )
            v56 = 2 * v174;
          else
            v56 = 5;
          if ( v174 >= v56 )
          {
            LODWORD(v8) = v174;
          }
          else
          {
            if ( v56 >> 61 )
              v57 = -1;
            else
              v57 = 8LL * v56;
            v58 = ___Znam(v57);
            v59 = v58;
            if ( v8 >= 1 )
            {
              v60 = v174 - 1 - ((v174 - 1) & ((v174 - 1) >> 31));
              v61 = v60 + 1;
              v62 = v174;
              v63 = v173;
              v64 = v58;
              if ( (v60 + 1) < 4 )
                goto LABEL_217;
              if ( v58 < &v173[v60 + 1] )
              {
                v64 = v58;
                v62 = v174;
                v63 = v173;
                if ( v165 < v58 + 8 * v60 + 8 )
                  goto LABEL_217;
              }
              v65 = v61 & 0x1FFFFFFFCLL;
              v66 = (v58 + 16);
              v62 = v174 - (v61 & 0xFFFFFFFC);
              v63 = &v173[v65];
              v64 = (v58 + v65 * 8);
              v67 = (v173 + 2);
              v68 = v61 & 0x1FFFFFFFCLL;
              do
              {
                v69 = *(v67 - 1);
                v70 = *v67;
                v68 -= 4;
                v67 += 2;
                *(v66 - 1) = v69;
                *v66 = v70;
                v66 += 2;
              }
              while ( v68 );
              if ( v61 != (v61 & 0x1FFFFFFFCLL) )
              {
LABEL_217:
                do
                {
                  v71 = *v63++;
                  --v62;
                  *v64++ = v71;
                }
                while ( v62 > 0 );
              }
            }
            if ( v173 )
            {
              ___ZdaPv(v166);
              v55 = v181;
            }
            LODWORD(v8) = v55;
            v13 = v59;
            v55 = v56;
            v188 = v59;
            v160 = v56;
            v161 = v56;
            v157 = v59;
            v158 = v59;
            v162 = v59;
            v163 = v59;
            v155 = v59;
            v156 = v59;
            v153 = v59;
            v154 = v59;
            v151 = v59;
            v152 = v59;
            v171 = v59;
            v172 = v59;
            v169 = v59;
            v170 = v59;
            v167 = v59;
            v168 = v59;
          }
        }
        v9 = v168;
        v74 = v8 + 1;
        v174 = v55;
        v180 = v55;
        v168[v8] = v184;
        v8 = (v8 + 1);
        v173 = v168;
        v177 = v168;
        v166 = v172;
        v165 = v169;
        v178 = v170;
        v179 = v171;
        v175 = v170;
        v176 = v171;
LABEL_120:
        v10 = v74;
        v181 = v74;
LABEL_24:
        if ( ++v14 >= *(v12 + 140) )
        {
          v185 = v13;
          v11 = v149;
          v2 = v150;
          v7 = *(v150 + 116);
          break;
        }
        if ( v10 >= 1 )
          goto LABEL_26;
      }
    }
    ++v11;
  }
  while ( v11 < v7 );
  v189 = __PAIR64__(v181, v160);
  if ( !v8 )
  {
    v80 = v158;
    goto LABEL_172;
  }
  if ( *(v2 + 132) < 1 )
    goto LABEL_170;
  v82 = v151;
  v83 = v8;
  v84 = 0;
  while ( 2 )
  {
    v85 = *(*(v2 + 120) + 8 * v84);
    v86 = *(v85 + 36);
    if ( v86 >= 1 )
    {
      v87 = v161;
      v88 = 0;
      while ( *(*(*(v85 + 24) + 8 * v88) + 8LL) != 2 )
      {
        if ( ++v88 >= v86 )
          goto LABEL_139;
      }
      if ( v83 >= 1 )
      {
        v89 = 0;
        while ( !String::equals(v82[v89], v85) )
        {
          if ( v83 == ++v89 )
            goto LABEL_149;
        }
        goto LABEL_139;
      }
LABEL_149:
      v90 = ___Znwm(0x50u);
      String::String(v90);
      xMatrix44::xMatrix44((v90 + 16));
      v91 = String::operator=(v90, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
      *(v90 + 48) = xmmword_BA4ED4;
      *(v90 + 64) = xmmword_BA4EE4;
      *(v90 + 16) = ZN9xMatrix448identityE;
      *(v90 + 32) = xmmword_BA4EC4;
      String::operator=(v91, v85);
      *(v90 + 48) = xmmword_BA4ED4;
      *(v90 + 64) = xmmword_BA4EE4;
      *(v90 + 16) = ZN9xMatrix448identityE;
      *(v90 + 32) = xmmword_BA4EC4;
      if ( v83 == v161 )
      {
        v92 = 2 * v161 ? 2 * v161 : 5;
        if ( v161 < v92 )
        {
          if ( v92 >> 61 )
            v93 = -1;
          else
            v93 = 8LL * v92;
          v94 = ___Znam(v93);
          v95 = (v161 - 1);
          v167 = v94;
          if ( v161 >= 1 )
          {
            v96 = v95 + 1;
            if ( (v95 + 1) < 4 )
            {
              v97 = v157;
              v98 = v94;
              goto LABEL_166;
            }
            v99 = v95;
            if ( v94 < &v157[v99 + 1] && v152 < v94 + v99 * 8 + 8 )
            {
              v97 = v157;
              v98 = v94;
              goto LABEL_166;
            }
            v100 = v96 & 0x1FFFFFFFCLL;
            v101 = (v94 + 16);
            v87 = v161 - (v96 & 0xFFFFFFFC);
            v97 = &v157[v100];
            v98 = (v94 + v100 * 8);
            v102 = (v157 + 2);
            v103 = v96 & 0x1FFFFFFFCLL;
            do
            {
              v104 = *(v102 - 1);
              v105 = *v102;
              v103 -= 4;
              v102 += 2;
              *(v101 - 1) = v104;
              *v101 = v105;
              v101 += 2;
            }
            while ( v103 );
            if ( v96 != (v96 & 0x1FFFFFFFCLL) )
            {
              do
              {
LABEL_166:
                v106 = *v97++;
                --v87;
                *v98++ = v106;
              }
              while ( v87 > 0 );
            }
          }
          if ( v157 )
            ___ZdaPv(v153);
          v161 = v92;
          v188 = v167;
          v158 = v167;
          v162 = v167;
          v185 = v167;
          v163 = v167;
          v155 = v167;
          v156 = v167;
          v154 = v167;
        }
      }
      v153 = v156;
      v154[v83] = v90;
      v82 = v154;
      ++v83;
      v152 = v155;
      v157 = v154;
    }
LABEL_139:
    v2 = v150;
    if ( ++v84 < *(v150 + 132) )
      continue;
    break;
  }
  LODWORD(v8) = v83;
  v189 = __PAIR64__(v83, v161);
LABEL_170:
  v80 = v158;
LABEL_172:
  v81 = v163;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
LABEL_133:
      ;
  }
LABEL_173:
  SCWFile::remapToJoints(v2, &v188);
  v159 = v80;
  if ( *(v2 + 116) >= 1 )
  {
    v107 = v8;
    v108 = 0;
    v164 = v81;
    while ( 1 )
    {
      v109 = *(*(v2 + 104) + 8 * v108);
      v110 = *(v109 + 140);
      if ( v110 >= 1 )
      {
        for ( i = 0; i < v110; ++i )
        {
          v112 = *(v109 + 128);
          v113 = *(v112 + 8 * i);
          if ( v113 )
          {
            v114 = String::operator=(*(v112 + 8 * i), &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
            v113[3] = xmmword_BA4ED4;
            v113[4] = xmmword_BA4EE4;
            v113[1] = ZN9xMatrix448identityE;
            v113[2] = xmmword_BA4EC4;
            String::~String(v114);
            ___ZdlPv(v113);
            v110 = *(v109 + 140);
          }
        }
      }
      *(v109 + 140) = 0;
      if ( v107 >= 1 )
        break;
LABEL_176:
      if ( ++v108 >= *(v2 + 116) )
        goto LABEL_207;
    }
    v115 = v185;
    v116 = v164;
    v117 = 0;
    while ( 2 )
    {
      v119 = ___Znwm(0x50u);
      String::String(v119);
      xMatrix44::xMatrix44((v119 + 16));
      v120 = String::operator=(v119, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
      *(v119 + 48) = xmmword_BA4ED4;
      *(v119 + 64) = xmmword_BA4EE4;
      *(v119 + 16) = ZN9xMatrix448identityE;
      *(v119 + 32) = xmmword_BA4EC4;
      String::operator=(v120, v116[v117]);
      v121 = v115[v117];
      v122 = v121[4];
      v123 = v121[1];
      v124 = v121[2];
      *(v119 + 48) = v121[3];
      *(v119 + 64) = v122;
      *(v119 + 16) = v123;
      *(v119 + 32) = v124;
      v125 = *(v109 + 140);
      if ( v125 == *(v109 + 136) )
      {
        v126 = 2 * v125 ? 2 * v125 : 5;
        if ( v125 < v126 )
        {
          if ( v126 >> 61 )
            v127 = -1;
          else
            v127 = 8LL * v126;
          v128 = ___Znam(v127);
          v129 = *(v109 + 128);
          v130 = (v125 - 1);
          v131 = v128;
          if ( v125 >= 1 )
          {
            v132 = v130 + 1;
            if ( (v130 + 1) < 4 )
            {
              v133 = v125;
              v134 = v128;
              goto LABEL_202;
            }
            v135 = v130;
            if ( v128 < &v129[v135 + 1] )
            {
              v136 = v128 + v135 * 8 + 8 > v129;
              v133 = v125;
              v134 = v128;
              if ( v136 )
                goto LABEL_218;
            }
            v137 = v132 & 0x1FFFFFFFCLL;
            v138 = (v128 + 16);
            v133 = v125 - (v132 & 0xFFFFFFFC);
            v139 = &v129[v137];
            v134 = (v128 + v137 * 8);
            v140 = (v129 + 2);
            v141 = v132 & 0x1FFFFFFFCLL;
            do
            {
              v142 = *(v140 - 1);
              v143 = *v140;
              v141 -= 4;
              v140 += 2;
              *(v138 - 1) = v142;
              *v138 = v143;
              v138 += 2;
            }
            while ( v141 );
            v129 = v139;
            if ( v132 != (v132 & 0x1FFFFFFFCLL) )
            {
LABEL_218:
              do
              {
LABEL_202:
                v144 = *v129++;
                --v133;
                *v134++ = v144;
              }
              while ( v133 > 0 );
            }
            v129 = *(v109 + 128);
          }
          if ( v129 )
          {
            ___ZdaPv(v129);
            v125 = *(v109 + 140);
          }
          *(v109 + 128) = v131;
          *(v109 + 136) = v126;
          v107 = HIDWORD(v189);
          v115 = v185;
        }
      }
      v118 = *(v109 + 128);
      ++v117;
      v116 = v115;
      *(v109 + 140) = v125 + 1;
      *(v118 + 8LL * v125) = v119;
      if ( v117 >= v107 )
      {
        v2 = v150;
        v164 = v115;
        goto LABEL_176;
      }
      continue;
    }
  }
  v107 = v8;
LABEL_207:
  if ( v107 >= 1 )
  {
    for ( j = 0; j < v107; ++j )
    {
      v146 = v162[j];
      if ( v146 )
      {
        v147 = String::operator=(v162[j], &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
        v146[3] = xmmword_BA4ED4;
        v146[4] = xmmword_BA4EE4;
        v146[1] = ZN9xMatrix448identityE;
        v146[2] = xmmword_BA4EC4;
        String::~String(v147);
        ___ZdlPv(v146);
      }
    }
  }
  *(v2 + 192) = 1;
  if ( v159 )
    ___ZdaPv(v167);
}
// 559F1C: variable 'v148' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000565F08) ----------------------------------------------------
__int64 __fastcall SCWFile::findAndValidateSourceArray(const char *a1, __int64 *a2, int a3, const char *a4, int a5)
{
  __int64 v5; // x25
  __int64 v10; // x26
  __int64 v11; // x23
  __int64 v12; // x27
  __int64 i; // x28
  __int64 v14; // x25
  __int64 v15; // x22
  __int64 v16; // x24
  int v17; // w25
  const char *v19; // [xsp+0h] [xbp-80h]
  const char *v20; // [xsp+8h] [xbp-78h]
  const char *v21; // [xsp+10h] [xbp-70h] BYREF
  int v22; // [xsp+18h] [xbp-68h]
  _QWORD v23[2]; // [xsp+20h] [xbp-60h] BYREF

  v20 = a1;
  if ( a3 < 1 )
    return 0;
  v5 = *a2;
  if ( *(*a2 + 44) < 1 )
  {
LABEL_9:
    v11 = 0;
    if ( a3 <= 1 )
      return v11;
    goto LABEL_10;
  }
  v10 = 0;
  while ( 1 )
  {
    v11 = *(*(v5 + 32) + 8 * v10);
    if ( String::equalsIgnoreCase(v11 + 8, a4) && *(v11 + 28) == a5 )
      break;
    if ( ++v10 >= *(v5 + 44) )
      goto LABEL_9;
  }
  if ( a3 > 1 )
  {
LABEL_10:
    v12 = a3;
    for ( i = 1; i != v12; ++i )
    {
      v14 = a2[i];
      if ( *(v14 + 44) < 1 )
      {
LABEL_21:
        if ( !v11 )
          continue;
        v17 = 0;
        v16 = 0;
      }
      else
      {
        v15 = 0;
        while ( 1 )
        {
          v16 = *(*(v14 + 32) + 8 * v15);
          if ( String::equalsIgnoreCase(v16 + 8, a4) && *(v16 + 28) == a5 )
            break;
          if ( ++v15 >= *(v14 + 44) )
            goto LABEL_21;
        }
        v17 = 1;
        if ( v11 )
        {
LABEL_18:
          if ( v17 && *(v11 + 32) != *(v16 + 32) )
          {
            String::format(
              &v21,
              "%s: source array %s (set %d) in geometry %s has stride %d, but geometry %s has stride %d",
              v19,
              v20);
            Debugger::error(&v21);
            String::~String(&v21);
          }
          continue;
        }
      }
      String::format(v23, "%s: geometry %s has source array %s (set %d), but geometry %s doesn't", v19, v20, v21, v22);
      Debugger::error(v23);
      String::~String(v23);
      if ( v11 )
        goto LABEL_18;
    }
  }
  return v11;
}
// 565FD0: variable 'v19' is possibly undefined
// 565FD0: variable 'v20' is possibly undefined

//----- (00000000005EB9AC) ----------------------------------------------------
__int64 SCWFile::removeObjectFactory()
{
  __int64 result; // x0

  result = SCWFile::sm_pObjectFactory;
  SCWFile::sm_pObjectFactory = 0;
  return result;
}
// 11F6CB8: using guessed type __int64 SCWFile::sm_pObjectFactory;

//----- (0000000000617870) ----------------------------------------------------
__int64 __fastcall SCWFile::addNode(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8
  __int64 v25; // x22
  __int64 v26; // x23
  char v27; // w0
  __int64 v28; // x8
  __int64 result; // x0
  __int64 v30; // [xsp+8h] [xbp-38h] BYREF

  v2 = *(a1 + 132);
  if ( v2 != *(a1 + 128) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 120);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 120);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 132);
  }
  *(a1 + 120) = v10;
  *(a1 + 128) = v5;
LABEL_22:
  v24 = *(a1 + 120);
  *(a1 + 132) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
  v25 = *(a1 + 144);
  if ( !v25 )
    goto LABEL_32;
  v26 = a1 + 144;
  do
  {
    v27 = String::operator<(v25 + 32, a2);
    if ( (v27 & 1) != 0 )
      v28 = 8;
    else
      v28 = 0;
    if ( (v27 & 1) == 0 )
      v26 = v25;
    v25 = *(v25 + v28);
  }
  while ( v25 );
  if ( v26 == a1 + 144 || (result = String::operator<(a2, v26 + 32), (result & 1) != 0) )
  {
LABEL_32:
    v30 = a2;
    result = std::__tree<std::__value_type<String,Node *>,std::__map_value_compare<String,std::__value_type<String,Node *>,std::less<String>,true>,std::allocator<std::__value_type<String,Node *>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
               (a1 + 136),
               a2,
               &ZNSt6__ndk1L19piecewise_constructE_12317,
               &v30);
    *(result + 48) = a2;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000061F068) ----------------------------------------------------
__int64 __fastcall SCWFile::getCamera(__int64 a1, const String *a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  int v6; // w8
  __int64 v7; // x22
  __int64 Camera; // x0

  if ( *(a1 + 100) < 1 )
  {
LABEL_5:
    v6 = *(a1 + 208);
    if ( v6 < 0 )
    {
      SCWFile::initializeSCWReferences(a1);
      if ( *(a1 + 208) < 1 )
        return 0;
    }
    else if ( v6 < 1 )
    {
      return 0;
    }
    v7 = 0;
    while ( 1 )
    {
      Camera = SCWFile::getCamera(*(*(a1 + 200) + 8 * v7), a2);
      if ( Camera )
        break;
      if ( ++v7 >= *(a1 + 208) )
        return 0;
    }
    return Camera;
  }
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 88) + 8 * v4);
    if ( String::equals(v5, a2) )
      return v5;
    if ( ++v4 >= *(a1 + 100) )
      goto LABEL_5;
  }
}

//----- (0000000000628C20) ----------------------------------------------------
__int64 __fastcall SCWFile::remapToJoints(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  char v5; // w24
  __int64 v6; // x23
  __int64 v7; // x26
  char v8; // w25
  __int64 v9; // x27
  __int64 v10; // x8
  unsigned __int64 v11; // x9
  __int64 v12; // x10
  unsigned __int64 v13; // x11
  _BYTE v15[264]; // [xsp+8h] [xbp-158h]

  if ( *(a1 + 116) < 1 )
  {
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *(*(a1 + 104) + 8 * v4);
      if ( *(v6 + 140) >= 1 )
      {
        v7 = 0;
        v8 = 0;
        do
        {
          if ( *(a2 + 12) >= 1 )
          {
            v9 = 0;
            while ( !String::equals(*(*a2 + 8 * v9), *(*(v6 + 128) + 8 * v7)) )
            {
              if ( ++v9 >= *(a2 + 12) )
                goto LABEL_8;
            }
            v8 |= v7 != v9;
            v15[v7] = v9;
          }
LABEL_8:
          ++v7;
        }
        while ( v7 < *(v6 + 140) );
        if ( (v8 & 1) != 0 )
        {
          if ( *(v6 + 144) )
          {
            v10 = *(v6 + 152);
            v11 = 0;
            do
            {
              v12 = 4 * v11;
              v13 = *(v10 + 4 * v11++);
              *(v10 + v12) = v15[v13]
                           | (v15[BYTE1(v13)] << 8)
                           | (v15[BYTE2(v13)] << 16) & 0xFFFFFF
                           | (v15[v13 >> 24] << 24);
            }
            while ( v11 < *(v6 + 144) );
          }
          v5 = 1;
        }
      }
      ++v4;
    }
    while ( v4 < *(a1 + 116) );
  }
  return v5 & 1;
}

//----- (0000000000640EF4) ----------------------------------------------------
__int64 __fastcall SCWFile::load(__int64 a1, __int64 a2)
{
  __int64 Path; // x0
  _DWORD *v5; // x0
  int v6; // w0
  int U32; // w27
  int v13; // w26
  char v14; // w21
  __int64 v15; // x26
  _QWORD *v16; // x26
  int v17; // w9
  _QWORD *v18; // x21
  _QWORD *v19; // x21
  _QWORD *v20; // x22
  char v21; // w0
  __int64 v22; // x8
  __int64 v23; // x8
  int v24; // w21
  int i; // w22
  int v26; // w0
  __int64 v27; // x0
  int *v28; // x28
  __int64 v29; // x27
  int *v30; // x0
  __int64 v31; // x0
  __int64 v32; // x27
  _QWORD *v33; // x23
  __int64 v34; // x26
  __int64 v35; // x0
  __int64 v36; // x27
  _QWORD *v37; // x23
  __int64 v38; // x26
  __int64 v39; // x0
  int *v40; // x28
  __int64 v41; // x0
  __int64 v42; // x28
  __int64 v43; // x27
  __int64 v44; // x23
  int k; // w23
  __int64 v46; // x0
  __int64 v47; // x0
  int v48; // w8
  int v49; // w8
  int v50; // w1
  _BYTE *v51; // x0
  int j; // w23
  __int64 v53; // x0
  __int64 v54; // x0
  int v55; // w8
  int v56; // w8
  int v57; // w1
  int v58; // w27
  int v59; // w28
  unsigned __int8 U8; // w22
  int v61; // w23
  int v62; // w26
  __int64 v63; // d9
  int v64; // w8
  char v65; // w21
  int v66; // w21
  int v67; // w22
  __int64 v68; // x0
  unsigned __int64 v69; // x0
  __int64 *v70; // x8
  __int64 v71; // x9
  unsigned __int64 v72; // x27
  __int64 v73; // x11
  int v74; // w9
  _QWORD *v75; // x10
  __int64 v76; // x27
  int v77; // w22
  __int64 v78; // x0
  unsigned __int64 v79; // x0
  __int64 *v80; // x8
  __int64 v81; // x9
  unsigned __int64 v82; // x27
  __int64 v83; // x11
  int v84; // w9
  _QWORD *v85; // x10
  __int64 v86; // x0
  unsigned __int64 *v87; // x21
  __int64 v88; // x22
  __int128 v89; // q0
  __int64 v90; // x28
  std::__shared_weak_count *v91; // x26
  __int64 v92; // x8
  __int64 v93; // x9
  void (*v94)(void); // x8
  __int64 v95; // x8
  unsigned __int64 v96; // x8
  std::__shared_weak_count *v97; // x27
  unsigned __int64 *v98; // x8
  unsigned __int64 v99; // x9
  unsigned __int64 v100; // x8
  void (*v101)(void); // x8
  int v102; // w21
  int v103; // w22
  __int64 v104; // x0
  unsigned __int64 v105; // x0
  __int64 *v106; // x8
  __int64 v107; // x9
  unsigned __int64 v108; // x26
  __int64 v109; // x11
  int v110; // w9
  _QWORD *v111; // x10
  __int64 v112; // x9
  bool v113; // cc
  __int64 v114; // x10
  _OWORD *v115; // x14
  __int64 *v116; // x13
  __int128 *v117; // x8
  __int64 v118; // x15
  __int128 v119; // q0
  __int128 v120; // q1
  __int64 v121; // t1
  __int64 v122; // x8
  __int64 v123; // x9
  __int64 v124; // x10
  _OWORD *v125; // x14
  __int64 *v126; // x13
  __int128 *v127; // x8
  __int64 v128; // x15
  __int128 v129; // q0
  __int128 v130; // q1
  __int64 v131; // t1
  _QWORD *v132; // x8
  __int64 v133; // x9
  __int64 v134; // x9
  __int64 v135; // x10
  _OWORD *v136; // x14
  __int64 *v137; // x13
  __int128 *v138; // x8
  __int64 v139; // x15
  __int128 v140; // q0
  __int128 v141; // q1
  __int64 v142; // t1
  int SkipBytes; // w26
  __int64 v144; // x8
  int m; // w22
  int v146; // w26
  const char *v148; // [xsp+0h] [xbp-300h]
  _QWORD *v149; // [xsp+38h] [xbp-2C8h]
  int U16; // [xsp+44h] [xbp-2BCh]
  int v151; // [xsp+48h] [xbp-2B8h]
  int v152; // [xsp+4Ch] [xbp-2B4h]
  __int64 v153; // [xsp+50h] [xbp-2B0h]
  int v154; // [xsp+6Ch] [xbp-294h]
  unsigned __int64 v155; // [xsp+70h] [xbp-290h]
  __int128 v156; // [xsp+80h] [xbp-280h]
  __int64 v157; // [xsp+98h] [xbp-268h]
  int v158; // [xsp+A0h] [xbp-260h] BYREF
  __int64 v159; // [xsp+A4h] [xbp-25Ch]
  _BYTE v160[32]; // [xsp+ACh] [xbp-254h]
  int v161[4]; // [xsp+D0h] [xbp-230h] BYREF
  int v162[4]; // [xsp+E0h] [xbp-220h] BYREF
  int v163[4]; // [xsp+F0h] [xbp-210h] BYREF
  int v164[4]; // [xsp+100h] [xbp-200h] BYREF
  int v165[4]; // [xsp+110h] [xbp-1F0h] BYREF
  _QWORD v166[2]; // [xsp+120h] [xbp-1E0h] BYREF
  _BYTE v167[16]; // [xsp+130h] [xbp-1D0h] BYREF
  int v168[4]; // [xsp+140h] [xbp-1C0h] BYREF
  int v169[4]; // [xsp+150h] [xbp-1B0h] BYREF
  int v170[4]; // [xsp+160h] [xbp-1A0h] BYREF
  _QWORD v171[2]; // [xsp+170h] [xbp-190h] BYREF
  _BYTE v172[16]; // [xsp+180h] [xbp-180h] BYREF
  _BYTE v173[16]; // [xsp+190h] [xbp-170h] BYREF
  _BYTE v174[16]; // [xsp+1A0h] [xbp-160h] BYREF
  _DWORD v175[4]; // [xsp+1B0h] [xbp-150h] BYREF
  int v176[4]; // [xsp+1C0h] [xbp-140h] BYREF
  _QWORD *v177; // [xsp+1D0h] [xbp-130h] BYREF
  _QWORD v178[2]; // [xsp+1D8h] [xbp-128h] BYREF
  int v179[4]; // [xsp+1E8h] [xbp-118h] BYREF
  __int64 v180; // [xsp+1F8h] [xbp-108h] BYREF
  _QWORD v181[4]; // [xsp+200h] [xbp-100h] BYREF
  _QWORD *v182; // [xsp+220h] [xbp-E0h]
  __int64 v183; // [xsp+230h] [xbp-D0h] BYREF
  char v184[8]; // [xsp+238h] [xbp-C8h] BYREF
  __int64 v185; // [xsp+240h] [xbp-C0h] BYREF
  unsigned __int64 *v186; // [xsp+248h] [xbp-B8h]
  __int64 (__fastcall **v187)(); // [xsp+250h] [xbp-B0h] BYREF
  __int128 v188; // [xsp+258h] [xbp-A8h]
  __int64 (__fastcall ***v189)(); // [xsp+270h] [xbp-90h]
  _QWORD v190[2]; // [xsp+280h] [xbp-80h] BYREF
  __int64 v191; // [xsp+298h] [xbp-68h] BYREF

  if ( SCWFileInput::readU32(a2) != 1396912964 )
    return 0;
  Path = SCWFileInput::getPath(a2);
  v5 = String::operator=(a1, Path);
  v6 = String::indexOf(v5, "res/");
  if ( v6 != -1 )
  {
    String::substring(a1, v6 + 4, v179);
    String::operator=(a1, v179);
    String::~String(v179);
  }
  __asm { FMOV            V0.4S, #1.0 }
  v156 = _Q0;
  v149 = (a1 + 144);
  do
  {
    U32 = SCWFileInput::readU32(a2);
    v13 = SCWFileInput::readU32(a2);
    SCWFileInput::setSkipBytes(a2, U32);
    v14 = 1;
    if ( v13 <= 1296127044 )
    {
      if ( v13 != 1128353093 )
      {
        if ( v13 != 1195724621 )
        {
          if ( v13 != 1212498244 )
            goto LABEL_215;
          SCWHeader::read(a1 + 16, a1, a2);
          if ( (*(a1 + 16) - 1) >= 2 )
          {
            String::format(v178, "Invalid file version number for file '%s'", v148);
            Debugger::error(v178);
            String::~String(v178);
LABEL_15:
            v14 = 0;
            goto LABEL_215;
          }
          goto LABEL_214;
        }
        if ( SCWFile::sm_pObjectFactory )
        {
          v15 = (*(*SCWFile::sm_pObjectFactory + 32LL))(SCWFile::sm_pObjectFactory, a1);
        }
        else
        {
          v15 = ___Znwm(0xA8u);
          String::String(v15);
          String::String((v15 + 16));
          *(v15 + 32) = 0u;
          *(v15 + 48) = 0u;
          xMatrix44::xMatrix44((v15 + 64));
          *(v15 + 128) = 0;
          *(v15 + 136) = 0;
          String::operator=(v15, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
          String::operator=(v15 + 16, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
          *(v15 + 44) = 0;
          *(v15 + 60) = 0;
          *(v15 + 140) = 0;
          *(v15 + 144) = 0;
          *(v15 + 96) = xmmword_BA4ED4;
          *(v15 + 112) = xmmword_BA4EE4;
          *(v15 + 64) = ZN9xMatrix448identityE;
          *(v15 + 80) = xmmword_BA4EC4;
          *(v15 + 152) = 0;
          *(v15 + 160) = 0;
        }
        Geometry::read(v15, a2, *(a1 + 16));
        v66 = *(a1 + 116);
        if ( v66 != *(a1 + 112) )
          goto LABEL_212;
        v77 = 2 * v66 ? 2 * v66 : 5;
        if ( v66 >= v77 )
          goto LABEL_212;
        if ( v77 >> 61 )
          v78 = -1;
        else
          v78 = 8LL * v77;
        v79 = ___Znam(v78);
        v80 = *(a1 + 104);
        v81 = (v66 - 1);
        v82 = v79;
        if ( v66 < 1 )
        {
LABEL_209:
          if ( v80 )
          {
            ___ZdaPv(v80);
            v66 = *(a1 + 116);
          }
          *(a1 + 104) = v82;
          *(a1 + 112) = v77;
LABEL_212:
          v122 = *(a1 + 104);
          *(a1 + 116) = v66 + 1;
          goto LABEL_213;
        }
        v83 = v81 + 1;
        if ( (v81 + 1) >= 4 )
        {
          v134 = v81;
          if ( v79 >= &v80[v134 + 1] || (v113 = v79 + v134 * 8 + 8 > v80, v84 = v66, v85 = v79, !v113) )
          {
            v135 = v83 & 0x1FFFFFFFCLL;
            v136 = (v79 + 16);
            v84 = v66 - (v83 & 0xFFFFFFFC);
            v137 = &v80[v135];
            v85 = (v79 + v135 * 8);
            v138 = (v80 + 2);
            v139 = v83 & 0x1FFFFFFFCLL;
            do
            {
              v140 = *(v138 - 1);
              v141 = *v138;
              v139 -= 4;
              v138 += 2;
              *(v136 - 1) = v140;
              *v136 = v141;
              v136 += 2;
            }
            while ( v139 );
            v80 = v137;
            if ( v83 == (v83 & 0x1FFFFFFFCLL) )
              goto LABEL_208;
          }
        }
        else
        {
          v84 = v66;
          v85 = v79;
        }
        do
        {
          v142 = *v80++;
          --v84;
          *v85++ = v142;
        }
        while ( v84 > 0 );
LABEL_208:
        v80 = *(a1 + 104);
        goto LABEL_209;
      }
      if ( SCWFile::sm_pObjectFactory )
      {
        v15 = (*(*SCWFile::sm_pObjectFactory + 24LL))(SCWFile::sm_pObjectFactory, a1);
      }
      else
      {
        v15 = ___Znwm(0x28u);
        String::String(v15);
        String::operator=(v15, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
        *(v15 + 32) = 1148846080;
        *(v15 + 16) = xmmword_B99F80;
      }
      Camera3D::read(v15, a2);
      v66 = *(a1 + 100);
      if ( v66 != *(a1 + 96) || (2 * v66 ? (v67 = 2 * v66) : (v67 = 5), v66 >= v67) )
      {
LABEL_190:
        v122 = *(a1 + 88);
        *(a1 + 100) = v66 + 1;
LABEL_213:
        *(v122 + 8LL * v66) = v15;
        goto LABEL_214;
      }
      if ( v67 >> 61 )
        v68 = -1;
      else
        v68 = 8LL * v67;
      v69 = ___Znam(v68);
      v70 = *(a1 + 88);
      v71 = (v66 - 1);
      v72 = v69;
      if ( v66 < 1 )
      {
LABEL_187:
        if ( v70 )
        {
          ___ZdaPv(v70);
          v66 = *(a1 + 100);
        }
        *(a1 + 88) = v72;
        *(a1 + 96) = v67;
        goto LABEL_190;
      }
      v73 = v71 + 1;
      if ( (v71 + 1) >= 4 )
      {
        v112 = v71;
        if ( v69 >= &v70[v112 + 1] || (v113 = v69 + v112 * 8 + 8 > v70, v74 = v66, v75 = v69, !v113) )
        {
          v114 = v73 & 0x1FFFFFFFCLL;
          v115 = (v69 + 16);
          v74 = v66 - (v73 & 0xFFFFFFFC);
          v116 = &v70[v114];
          v75 = (v69 + v114 * 8);
          v117 = (v70 + 2);
          v118 = v73 & 0x1FFFFFFFCLL;
          do
          {
            v119 = *(v117 - 1);
            v120 = *v117;
            v118 -= 4;
            v117 += 2;
            *(v115 - 1) = v119;
            *v115 = v120;
            v115 += 2;
          }
          while ( v118 );
          v70 = v116;
          if ( v73 == (v73 & 0x1FFFFFFFCLL) )
            goto LABEL_186;
        }
      }
      else
      {
        v74 = v66;
        v75 = v69;
      }
      do
      {
        v121 = *v70++;
        --v74;
        *v75++ = v121;
      }
      while ( v74 > 0 );
LABEL_186:
      v70 = *(a1 + 88);
      goto LABEL_187;
    }
    if ( v13 == 1296127045 )
    {
      if ( SCWFile::sm_pObjectFactory )
      {
        v16 = (*(*SCWFile::sm_pObjectFactory + 16LL))(SCWFile::sm_pObjectFactory, a1);
      }
      else
      {
        v16 = ___Znwm(0x1D8u);
        Material::Material(v16);
      }
      v177 = v16;
      if ( OpenGLContext::threadHasOpenGLContext() )
      {
        (*(*v177 + 24LL))(v177, a1, a2);
LABEL_169:
        v102 = *(a1 + 84);
        if ( v102 != *(a1 + 80) || (2 * v102 ? (v103 = 2 * v102) : (v103 = 5), v102 >= v103) )
        {
LABEL_201:
          v132 = v177;
          v133 = *(a1 + 72);
          *(a1 + 84) = v102 + 1;
          *(v133 + 8LL * v102) = v132;
          goto LABEL_214;
        }
        if ( v103 >> 61 )
          v104 = -1;
        else
          v104 = 8LL * v103;
        v105 = ___Znam(v104);
        v106 = *(a1 + 72);
        v107 = (v102 - 1);
        v108 = v105;
        if ( v102 < 1 )
        {
LABEL_198:
          if ( v106 )
          {
            ___ZdaPv(v106);
            v102 = *(a1 + 84);
          }
          *(a1 + 72) = v108;
          *(a1 + 80) = v103;
          goto LABEL_201;
        }
        v109 = v107 + 1;
        if ( (v107 + 1) >= 4 )
        {
          v123 = v107;
          if ( v105 >= &v106[v123 + 1] || (v113 = v105 + v123 * 8 + 8 > v106, v110 = v102, v111 = v105, !v113) )
          {
            v124 = v109 & 0x1FFFFFFFCLL;
            v125 = (v105 + 16);
            v110 = v102 - (v109 & 0xFFFFFFFC);
            v126 = &v106[v124];
            v111 = (v105 + v124 * 8);
            v127 = (v106 + 2);
            v128 = v109 & 0x1FFFFFFFCLL;
            do
            {
              v129 = *(v127 - 1);
              v130 = *v127;
              v128 -= 4;
              v127 += 2;
              *(v125 - 1) = v129;
              *v125 = v130;
              v125 += 2;
            }
            while ( v128 );
            v106 = v126;
            if ( v109 == (v109 & 0x1FFFFFFFCLL) )
              goto LABEL_197;
          }
        }
        else
        {
          v110 = v102;
          v111 = v105;
        }
        do
        {
          v131 = *v106++;
          --v110;
          *v111++ = v131;
        }
        while ( v110 > 0 );
LABEL_197:
        v106 = *(a1 + 72);
        goto LABEL_198;
      }
      v76 = scMultithreadedLoadingManager::getInstance() + 16;
      ___ZNSt6__ndk17promiseIvEC1Ev(v184);
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v183, v184);
      v181[0] = off_D59D60;
      v181[1] = &v177;
      v181[2] = a1;
      v181[3] = a2;
      v182 = v181;
      if ( scTaskQueue::inRunThread(v76) )
      {
        if ( !v182 )
          std::__throw_bad_function_call();
        (*(*v182 + 48LL))(v182);
        ___ZNSt6__ndk17promiseIvE9set_valueEv(v184);
        goto LABEL_163;
      }
      v86 = ___Znwm(0x80u);
      *(v86 + 8) = 0;
      v87 = (v86 + 8);
      *v86 = off_D7CD50;
      *(v86 + 16) = 0;
      *&v188 = v181;
      *(v86 + 32) = off_D7A6A8;
      v88 = v86 + 32;
      v187 = off_D3DAC8;
      v189 = &v187;
      *(&v188 + 1) = v184;
      v89 = v188;
      *(v86 + 48) = 0;
      *(v86 + 56) = 0;
      *(v86 + 40) = 0;
      *(v86 + 64) = off_D3DAC8;
      v90 = v86 + 112;
      v91 = v86;
      *(v86 + 96) = v86 + 64;
      *(v86 + 72) = v89;
      ___ZNSt6__ndk17promiseIvEC1Ev(v86 + 112);
      *(v91 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(v190, v90);
      v92 = *(v91 + 15);
      v93 = v190[0];
      v190[0] = 0;
      v191 = v92;
      *(v91 + 15) = v93;
      ___ZNSt6__ndk16futureIvED1Ev(&v191);
      ___ZNSt6__ndk16futureIvED1Ev(v190);
      if ( &v187 == v189 )
      {
        v94 = (*v189)[4];
      }
      else
      {
        if ( !v189 )
          goto LABEL_152;
        v94 = (*v189)[5];
      }
      v94();
LABEL_152:
      v95 = *(v91 + 15);
      *(v91 + 15) = 0;
      v185 = v88;
      v186 = v91;
      v180 = v95;
      do
        v96 = __ldxr(v87);
      while ( __stxr(v96 + 1, v87) );
      scTaskQueue::insertTask(v76, &v185);
      v97 = v186;
      if ( v186 )
      {
        v98 = v186 + 1;
        do
          v99 = __ldaxr(v98);
        while ( __stlxr(v99 - 1, v98) );
        if ( !v99 )
        {
          (*(*v97 + 16LL))(v97);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v97);
        }
      }
      do
        v100 = __ldaxr(v87);
      while ( __stlxr(v100 - 1, v87) );
      if ( !v100 )
      {
        (*(*v91 + 16LL))(v91);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v91);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v180);
LABEL_163:
      ___ZNSt6__ndk16futureIvE3getEv(&v183);
      if ( v181 == v182 )
      {
        v101 = *(*v182 + 32LL);
      }
      else
      {
        if ( !v182 )
        {
LABEL_168:
          ___ZNSt6__ndk16futureIvED1Ev(&v183);
          ___ZNSt6__ndk17promiseIvED1Ev(v184);
          goto LABEL_169;
        }
        v101 = *(*v182 + 40LL);
      }
      v101();
      goto LABEL_168;
    }
    if ( v13 != 1313817669 )
    {
      if ( v13 != 1464159812 )
        goto LABEL_215;
      goto LABEL_15;
    }
    U16 = SCWFileInput::readU16(a2);
    if ( U16 )
    {
      v17 = 0;
      while ( 1 )
      {
        v151 = v17;
        v18 = ___Znwm(0x38u);
        String::String(v18);
        v18[3] = 0;
        v18[4] = 0;
        String::operator=(v18, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
        v18[2] = 0;
        *(v18 + 44) = 0;
        *(v18 + 36) = 0;
        SCWFileInput::readUTF(a2, v176);
        v157 = v18;
        String::operator=(v18, v176);
        String::~String(v176);
        SCWFileInput::readUTF(a2, v175);
        if ( v175[0] )
        {
          v19 = (a1 + 144);
          v20 = *v149;
          if ( !*v149 )
            goto LABEL_35;
          do
          {
            v21 = String::operator<((v20 + 4), v175);
            v22 = (v21 & 1) != 0;
            if ( (v21 & 1) == 0 )
              v19 = v20;
            v20 = v20[v22];
          }
          while ( v20 );
          if ( v19 == v149 || (String::operator<(v175, (v19 + 4)) & 1) != 0 )
LABEL_35:
            v23 = 0;
          else
            v23 = v19[6];
          *(v157 + 16) = v23;
        }
        v24 = SCWFileInput::readU16(a2);
        if ( v24 )
        {
          for ( i = 0; i != v24; ++i )
          {
            v26 = SCWFileInput::readU32(a2);
            if ( v26 <= 1195724620 )
            {
              if ( v26 == 1128353093 )
              {
                v41 = ___Znwm(0x28u);
                v42 = v41 + 24;
                v43 = v41;
                *(v41 + 8) = 0;
                *v41 = off_D7E9C0;
                String::String((v41 + 24));
                *(v43 + 16) = 0;
                SCWFileInput::readUTF(a2, v174);
                SCWFileInput::readUTF(a2, v173);
                if ( *(a1 + 100) >= 1 )
                {
                  v44 = 0;
                  while ( !String::equals(*(*(a1 + 88) + 8 * v44), v174) )
                  {
                    if ( ++v44 >= *(a1 + 100) )
                      goto LABEL_40;
                  }
                  *(v43 + 16) = *(*(a1 + 88) + 8 * v44);
                  String::operator=(v42, v173);
                }
LABEL_40:
                Node::addInstance(v157, v43);
                String::~String(v173);
                String::~String(v174);
                continue;
              }
              if ( v26 == 1129270868 )
              {
                v31 = ___Znwm(0x28u);
                *(v31 + 8) = 1;
                v32 = v31;
                *v31 = off_D7F070;
                *(v31 + 16) = 0;
                v33 = (v31 + 16);
                *(v31 + 24) = 0;
                *(v31 + 32) = 0;
                SCWFileInput::readUTF(a2, v172);
                if ( *(a1 + 116) >= 1 )
                {
                  v34 = 0;
                  while ( !String::equals(*(*(a1 + 104) + 8 * v34), v172) )
                  {
                    if ( ++v34 >= *(a1 + 116) )
                      goto LABEL_77;
                  }
                  *v33 = *(*(a1 + 104) + 8 * v34);
                }
LABEL_77:
                for ( j = SCWFileInput::readU16(a2); j; --j )
                {
                  String::String(v170);
                  String::String(v171);
                  SCWFileInput::readUTF(a2, v169);
                  String::operator=(v170, v169);
                  String::~String(v169);
                  SCWFileInput::readUTF(a2, v168);
                  String::operator=(v171, v168);
                  String::~String(v168);
                  v55 = *(v32 + 36);
                  if ( v55 == *(v32 + 32) )
                  {
                    v56 = 2 * v55;
                    if ( v56 )
                      v57 = v56;
                    else
                      v57 = 5;
                    LogicArrayList<InstanceMaterial>::ensureCapacity(v32 + 24, v57);
                    v55 = *(v32 + 36);
                  }
                  v53 = *(v32 + 24) + 32LL * v55;
                  *(v32 + 36) = v55 + 1;
                  v54 = String::operator=(v53, v170);
                  String::operator=(v54 + 16, v171);
                  String::~String(v171);
                  String::~String(v170);
                }
                Node::addInstance(v157, v32);
                v51 = v172;
                goto LABEL_86;
              }
            }
            else
            {
              switch ( v26 )
              {
                case 1195724621:
                  v35 = ___Znwm(0x28u);
                  *(v35 + 8) = 2;
                  v36 = v35;
                  *v35 = off_D7A9D8;
                  *(v35 + 16) = 0;
                  v37 = (v35 + 16);
                  *(v35 + 24) = 0;
                  *(v35 + 32) = 0;
                  SCWFileInput::readUTF(a2, v167);
                  if ( *(a1 + 116) >= 1 )
                  {
                    v38 = 0;
                    while ( !String::equals(*(*(a1 + 104) + 8 * v38), v167) )
                    {
                      if ( ++v38 >= *(a1 + 116) )
                        goto LABEL_67;
                    }
                    *v37 = *(*(a1 + 104) + 8 * v38);
                  }
LABEL_67:
                  for ( k = SCWFileInput::readU16(a2); k; --k )
                  {
                    String::String(v165);
                    String::String(v166);
                    SCWFileInput::readUTF(a2, v164);
                    String::operator=(v165, v164);
                    String::~String(v164);
                    SCWFileInput::readUTF(a2, v163);
                    String::operator=(v166, v163);
                    String::~String(v163);
                    v48 = *(v36 + 36);
                    if ( v48 == *(v36 + 32) )
                    {
                      v49 = 2 * v48;
                      if ( v49 )
                        v50 = v49;
                      else
                        v50 = 5;
                      LogicArrayList<InstanceMaterial>::ensureCapacity(v36 + 24, v50);
                      v48 = *(v36 + 36);
                    }
                    v46 = *(v36 + 24) + 32LL * v48;
                    *(v36 + 36) = v48 + 1;
                    v47 = String::operator=(v46, v165);
                    String::operator=(v47 + 16, v166);
                    String::~String(v166);
                    String::~String(v165);
                  }
                  Node::addInstance(v157, v36);
                  v51 = v167;
LABEL_86:
                  String::~String(v51);
                  break;
                case 1279870792:
                  v39 = ___Znwm(0x20u);
                  *(v39 + 8) = 3;
                  v40 = (v39 + 16);
                  v29 = v39;
                  *v39 = off_D75D78;
                  String::String((v39 + 16));
                  SCWFileInput::readUTF(a2, v162);
                  String::operator=(v40, v162);
                  v30 = v162;
                  goto LABEL_60;
                case 1313817669:
                  v27 = ___Znwm(0x20u);
                  *(v27 + 8) = 4;
                  v28 = (v27 + 16);
                  v29 = v27;
                  *v27 = off_D76A38;
                  String::String((v27 + 16));
                  SCWFileInput::readUTF(a2, v161);
                  String::operator=(v28, v161);
                  v30 = v161;
LABEL_60:
                  String::~String(v30);
                  Node::addInstance(v157, v29);
                  break;
              }
            }
          }
        }
        v58 = SCWFileInput::readU16(a2);
        Node::setKeyFrameCount(v157, v58);
        if ( v58 )
          break;
LABEL_24:
        SCWFile::addNode(a1, v157);
        String::~String(v175);
        v17 = v151 + 1;
        if ( v151 + 1 == U16 )
          goto LABEL_214;
      }
      v59 = 0;
      U8 = SCWFileInput::readU8(a2);
      v61 = 1065353216;
      v62 = 1065353216;
      v63 = 0x3F80000000000000LL;
      v155 = 0;
      v154 = 0;
      v153 = 0;
      v152 = 1065353216;
      while ( 2 )
      {
        v159 = 0;
        *v160 = 0u;
        *&v160[16] = v156;
        v158 = 0;
        v64 = SCWFileInput::readU16(a2);
        if ( v59 )
          v65 = U8;
        else
          v65 = -1;
        v158 = v64;
        if ( v59 && (v65 & 1) == 0 )
        {
          *&v160[4] = v153;
          *&v160[12] = v63;
          goto LABEL_96;
        }
        *&v160[4] = SCWFileInput::readI16(a2) * 0.000030758;
        *&v160[8] = SCWFileInput::readI16(a2) * 0.000030758;
        *&v160[12] = SCWFileInput::readI16(a2) * 0.000030758;
        *&v160[16] = SCWFileInput::readI16(a2) * 0.000030758;
        if ( v59 )
        {
LABEL_96:
          if ( (v65 & 2) != 0 )
            goto LABEL_109;
          LODWORD(v159) = HIDWORD(v155);
        }
        else
        {
LABEL_109:
          LODWORD(v159) = SCWFileInput::readFloat(a2);
          if ( !v59 )
          {
LABEL_110:
            HIDWORD(v159) = SCWFileInput::readFloat(a2);
            if ( !v59 )
            {
LABEL_111:
              *v160 = SCWFileInput::readFloat(a2);
              if ( !v59 )
              {
LABEL_112:
                *&v160[20] = SCWFileInput::readFloat(a2);
                if ( !v59 )
                {
LABEL_113:
                  *&v160[24] = SCWFileInput::readFloat(a2);
                  if ( !v59 )
                    goto LABEL_114;
LABEL_106:
                  if ( (v65 & 0x40) != 0 )
                  {
LABEL_114:
                    *&v160[28] = SCWFileInput::readFloat(a2);
                    if ( !v59 )
                    {
                      v63 = *&v160[12];
                      v62 = *&v160[28];
                      v153 = *&v160[4];
                      v155 = __PAIR64__(v159, *v160);
                      v154 = HIDWORD(v159);
                      v61 = *&v160[24];
                      v152 = *&v160[20];
                    }
                  }
                  else
                  {
                    *&v160[28] = v62;
                  }
                  Node::setKeyFrame(v157, v59++, &v158);
                  if ( v58 == v59 )
                    goto LABEL_24;
                  continue;
                }
LABEL_104:
                if ( (v65 & 0x20) != 0 )
                  goto LABEL_113;
                *&v160[24] = v61;
                goto LABEL_106;
              }
LABEL_102:
              if ( (v65 & 0x10) != 0 )
                goto LABEL_112;
              *&v160[20] = v152;
              goto LABEL_104;
            }
LABEL_100:
            if ( (v65 & 8) != 0 )
              goto LABEL_111;
            *v160 = v155;
            goto LABEL_102;
          }
        }
        break;
      }
      if ( (v65 & 4) != 0 )
        goto LABEL_110;
      HIDWORD(v159) = v154;
      goto LABEL_100;
    }
LABEL_214:
    v14 = 1;
LABEL_215:
    SkipBytes = SCWFileInput::getSkipBytes(a2);
    v144 = *SCWFileInput::getStream(a2);
    if ( SkipBytes >= 1 )
    {
      for ( m = 0; m < v146; ++m )
      {
        (*(v144 + 224))();
        v146 = SCWFileInput::getSkipBytes(a2);
        v144 = *SCWFileInput::getStream(a2);
      }
    }
    (*(v144 + 216))();
  }
  while ( (v14 & 1) != 0 );
  return 1;
}
// 6417F8: conditional instruction was optimized away because w28.4!=0
// 641808: conditional instruction was optimized away because w28.4!=0
// 641818: conditional instruction was optimized away because w28.4!=0
// 641828: conditional instruction was optimized away because w28.4!=0
// 641838: conditional instruction was optimized away because w28.4!=0
// 641844: conditional instruction was optimized away because w28.4!=0
// 641854: conditional instruction was optimized away because w28.4!=0
// 6410A4: variable 'v148' is possibly undefined
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 26A400: using guessed type __int64 __fastcall SCWFileInput::getPath(_QWORD);
// B99F80: using guessed type __int128 xmmword_B99F80;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D3DAC8: using guessed type __int64 (__fastcall *off_D3DAC8[9])();
// D59D60: using guessed type __int64 (__fastcall *off_D59D60[9])();
// D75D78: using guessed type void (__fastcall *off_D75D78[2])(LightInstance *__hidden this);
// D76A38: using guessed type void (__fastcall *off_D76A38[2])(NodeInstance *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7A9D8: using guessed type void (__fastcall *off_D7A9D8[2])(GeometryInstance *__hidden this);
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// D7E9C0: using guessed type void (__fastcall *off_D7E9C0[2])(CameraInstance *__hidden this);
// D7F070: using guessed type void (__fastcall *off_D7F070[2])(ControllerInstance *__hidden this);
// 11F6CB8: using guessed type __int64 SCWFile::sm_pObjectFactory;

//----- (000000000065BB68) ----------------------------------------------------
// Alternative name is '_ZN7SCWFileC1Ev'
void __fastcall SCWFile::SCWFile(unsigned __int64 a1)
{
  _QWORD *v2; // x8
  _UNKNOWN **v3; // x21
  __int64 **v4; // x23
  unsigned __int64 v5; // x9
  _QWORD *v6; // x9
  __int64 *v7; // x0
  __int64 *v8; // x1
  _QWORD *v9; // x1

  String::String(a1);
  String::String((a1 + 32));
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  String::operator=(a1 + 32, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
  *(a1 + 144) = 0;
  *(a1 + 136) = a1 + 144;
  *(a1 + 48) = 0;
  *(a1 + 152) = 0;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0u;
  ___ZNSt6__ndk115recursive_mutex4lockEv(&s_scwFiles);
  v3 = &off_11F7640;
  v2 = off_11F7640;
  if ( off_11F7640 )
  {
    v4 = &off_11F7640;
    while ( 1 )
    {
      v5 = v2[4];
      if ( v5 <= a1 )
      {
        if ( v5 >= a1 || (v4 = (v2 + 1), (v6 = v2[1]) == 0) )
        {
          v3 = v2;
          if ( *v4 )
            goto LABEL_17;
          goto LABEL_13;
        }
      }
      else
      {
        v6 = *v2;
        if ( !*v2 )
        {
          v3 = v2;
          v4 = v2;
          goto LABEL_13;
        }
        v4 = v2;
      }
      v2 = v6;
    }
  }
  v4 = &off_11F7640;
LABEL_13:
  v7 = ___Znwm(0x28u);
  v7[4] = a1;
  *v7 = 0;
  v7[1] = 0;
  v7[2] = v3;
  *v4 = v7;
  if ( *qword_11F7638 )
  {
    qword_11F7638 = *qword_11F7638;
    v8 = *v4;
  }
  else
  {
    v8 = v7;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(off_11F7640, v8);
  ++qword_11F7648;
LABEL_17:
  ___ZNSt6__ndk115recursive_mutex6unlockEv(&s_scwFiles);
  String::operator=(a1, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
  v9 = *(a1 + 144);
  *(a1 + 200) = 0;
  *(a1 + 84) = 0;
  *(a1 + 208) = -1;
  *(a1 + 100) = 0;
  *(a1 + 116) = 0;
  *(a1 + 132) = 0;
  std::__tree<std::__value_type<String,Node *>,std::__map_value_compare<String,std::__value_type<String,Node *>,std::less<String>,true>,std::allocator<std::__value_type<String,Node *>>>::destroy(
    a1 + 136,
    v9);
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 136) = a1 + 144;
  *(a1 + 172) = 0;
  *(a1 + 188) = 0;
  *(a1 + 192) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
}
// 11F7638: using guessed type __int64 qword_11F7638;
// 11F7640: using guessed type _UNKNOWN *off_11F7640;
// 11F7648: using guessed type __int64 qword_11F7648;

//----- (00000000006B4344) ----------------------------------------------------
int *__fastcall SCWFile::getMesh(__int64 a1, __int64 *a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x8
  __int64 v8; // x25
  _BOOL4 v9; // w19
  __int64 *v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  _QWORD *v13; // x11
  __int64 *v14; // x12
  __int64 v15; // x13
  int *v16; // x24
  __int64 v17; // x9
  int v18; // w19
  int v19; // w10
  int v20; // w11
  __int64 *v21; // x12
  __int64 v22; // x13
  __int64 v23; // x14
  __int64 v24; // x15
  __int64 v25; // x8
  __int64 *v26; // x9
  __int64 v27; // t1
  __int64 v28; // x22
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x0
  void *v32; // x23
  __int64 v33; // x10
  int v34; // w28
  __int64 v35; // x24
  __int64 v36; // x26
  __int64 v37; // x20
  __int64 Material; // x0
  _DWORD *v39; // x23
  __int64 v40; // x27
  _QWORD *v41; // x10
  __int64 v42; // x8
  int *v43; // x10
  int v44; // w9
  int v45; // w10
  int v46; // w8
  int v47; // w12
  int v48; // w26
  char v49; // w19
  int v50; // w24
  int v51; // w21
  _DWORD *v52; // x8
  int v53; // w9
  __int64 v54; // x10
  __int64 v55; // x9
  _DWORD *v56; // x10
  __int64 v57; // x11
  __int64 v58; // x8
  int *v59; // x9
  __int64 v60; // x0
  int v61; // w8
  size_t *v62; // x0
  int v63; // w28
  __int64 v64; // x0
  int v65; // w20
  int v66; // w21
  int v67; // w22
  __int64 v68; // x23
  __int64 v69; // x23
  __int64 v70; // x19
  __int64 v71; // x0
  int v72; // w8
  __int64 v73; // x8
  __int64 v74; // x19
  _QWORD *v75; // x8
  _QWORD *v76; // x9
  _QWORD *v77; // x8
  __int64 v78; // x28
  __int64 v79; // x22
  _OWORD *v80; // x20
  __int128 v81; // q0
  __int128 v82; // q2
  __int128 v83; // q3
  __int64 v84; // x9
  __int64 v85; // x21
  __int64 v86; // x19
  __int64 v87; // x27
  __int64 v88; // x20
  __int64 v89; // x25
  __int64 v90; // x26
  __int64 v91; // x28
  __int128 v92; // q1
  __int128 v93; // q2
  __int128 v94; // q3
  __int64 v95; // x9
  __int64 v96; // x25
  _DWORD *v97; // x10
  int v98; // w9
  const String *v99; // x28
  __int64 v100; // x0
  _QWORD *v101; // x9
  __int64 v102; // x8
  int m_length; // w8
  char v104; // w26
  __int64 v105; // x8
  char *v106; // x20
  __int64 i; // x19
  int v108; // w23
  __int64 v109; // x22
  float *v110; // x25
  __int64 v111; // x8
  float32x2_t *v112; // x0
  long double v113; // q0
  float32x2_t *v114; // x0
  float *v115; // x8
  float v116; // s6
  float v117; // s7
  float v118; // s1
  float32x2_t *v119; // x0
  float *v120; // x8
  float v121; // s6
  float v122; // s7
  float v123; // s1
  float32x2_t *v124; // x0
  float32x2_t *v125; // x0
  float *v126; // x8
  float v127; // s6
  float v128; // s7
  float v129; // s1
  float32x2_t *v130; // x0
  float *v131; // x8
  float v132; // s6
  float v133; // s7
  float v134; // s1
  int Index; // w0
  _WORD *v136; // x9
  __int64 v137; // x8
  unsigned __int64 v138; // x10
  char *v139; // x19
  char *v140; // x23
  int v141; // w5
  __int64 v142; // x28
  int v143; // w20
  __int64 v144; // x9
  size_t v145; // x25
  __int64 v146; // x22
  char *v147; // x10
  unsigned __int64 v148; // x8
  unsigned int v149; // t1
  __int64 v150; // x9
  char *j; // x10
  unsigned int v152; // t1
  uint8x8_t v153; // d0
  unsigned __int64 v154; // x10
  __int64 **v155; // x9
  __int64 *v156; // x9
  unsigned __int64 v157; // x11
  unsigned __int8 *v158; // x11
  __int64 v159; // x14
  char *v160; // x15
  unsigned __int64 v161; // x15
  unsigned __int8 *v162; // x15
  unsigned __int8 *v163; // x16
  __int64 v164; // x17
  char *v165; // x0
  __int64 v166; // x16
  char *v167; // x17
  unsigned __int64 v168; // x13
  __int64 v169; // x11
  unsigned __int8 *v170; // x11
  __int64 v171; // x14
  char *v172; // x15
  __int64 v173; // x15
  unsigned __int8 *v174; // x15
  unsigned __int8 *v175; // x16
  __int64 v176; // x17
  char *v177; // x0
  __int64 v178; // x16
  char *v179; // x17
  int v180; // w8
  __int64 v181; // x9
  __int64 v182; // x11
  unsigned __int64 v183; // x26
  char *v184; // x1
  unsigned __int8 *v185; // x23
  __int64 v186; // x9
  unsigned __int8 *v187; // x10
  unsigned __int64 v188; // x20
  unsigned int v189; // t1
  __int64 v190; // x9
  char *v191; // x19
  char *k; // x8
  unsigned int v193; // t1
  unsigned __int64 v194; // x22
  uint8x8_t v195; // d0
  _QWORD *v196; // x8
  _QWORD *v197; // x25
  _QWORD *v198; // x9
  unsigned __int64 v199; // x10
  unsigned __int8 *v200; // x10
  __int64 v201; // x11
  char *v202; // x12
  unsigned __int64 v203; // x10
  unsigned __int8 *v204; // x10
  unsigned __int8 *v205; // x11
  __int64 v206; // x12
  unsigned __int8 *v207; // x13
  __int64 v208; // x11
  char *v209; // x12
  unsigned __int64 v210; // x10
  __int64 v211; // x11
  unsigned __int8 *v212; // x11
  __int64 v213; // x12
  char *v214; // x13
  __int64 v215; // x11
  unsigned __int8 *v216; // x11
  unsigned __int8 *v217; // x12
  __int64 v218; // x13
  unsigned __int8 *v219; // x14
  __int64 v220; // x12
  char *v221; // x13
  __int64 v222; // x0
  __int64 v223; // x8
  float v224; // s0
  float v225; // s1
  unsigned __int64 v226; // x9
  unsigned __int64 v227; // x1
  _QWORD *v228; // x9
  _QWORD *v229; // x8
  __int64 v230; // x8
  unsigned __int64 v231; // x8
  char *v232; // x27
  char *v233; // x20
  __int64 v234; // x0
  float *v235; // x0
  float *v236; // x19
  unsigned __int8 *v237; // x14
  __int64 v238; // x8
  __int64 v239; // x9
  char *v240; // x10
  unsigned __int16 *v241; // x11
  float32x2_t *v242; // x3
  float v243; // s17
  float32x2_t v244; // d5
  float32x2_t v245; // d6
  float v246; // s7
  float v247; // s16
  float32x2_t v248; // d17
  float v249; // s3
  float v250; // s4
  float v251; // s7
  float32x2_t v252; // d18
  float v253; // s2
  float32x2_t v254; // d3
  float32x2_t v255; // d1
  float v256; // s0
  float32x2_t *v257; // x2
  float32x2_t *v258; // x17
  float32x2_t *v259; // x1
  float v260; // s5
  float32x2_t *v261; // x16
  float32x2_t *v262; // x15
  float v263; // s5
  float32x2_t *v264; // x17
  float v265; // s5
  float v266; // s5
  float v267; // s5
  float v268; // s0
  __int64 v269; // x3
  __int64 v270; // x17
  float *v271; // x0
  float v272; // s1
  float v273; // s4
  float *v274; // x0
  float *v275; // x4
  __int64 v276; // x2
  __int64 v277; // x1
  float v278; // s3
  float v279; // s2
  float v280; // s0
  float v281; // s1
  float v282; // s4
  __int64 v283; // x0
  int v284; // w23
  size_t v285; // x20
  void *v286; // x28
  int v287; // w19
  float *v288; // x23
  __int64 v289; // x22
  __int64 v290; // x25
  __int64 v291; // x26
  float v292; // s0
  float v293; // s4
  float v294; // s5
  float v295; // s7
  float v296; // s3
  float v297; // s0
  float v298; // s6
  float v299; // s7
  float v300; // t1
  float v301; // s0
  char *v302; // x27
  char *v303; // x28
  float v304; // s0
  float v305; // s2
  float v306; // s1
  float v307; // s3
  float v308; // s4
  float v309; // s5
  float v310; // s6
  float v311; // s1
  float v312; // s2
  float v313; // s3
  float v314; // s0
  float v315; // s0
  int v316; // w20
  _QWORD *v317; // x22
  __int64 v318; // x24
  float *v319; // x20
  char *v320; // x22
  __int64 v321; // x23
  int v322; // w19
  char *v323; // x8
  int v324; // w24
  int v325; // w28
  __int64 v326; // kr00_8
  float v327; // s2
  __int64 v328; // x8
  float *v329; // x10
  __int64 v330; // x12
  __int64 v331; // x13
  __int64 v332; // x11
  float *v333; // x12
  float *v334; // x11
  float *v335; // x13
  float v336; // s3
  float v337; // s4
  float v338; // s5
  float *v339; // x8
  int v340; // w9
  unsigned __int8 *v341; // x12
  int v342; // w10
  int v343; // w11
  int v344; // w12
  float *v345; // x13
  float *v346; // x15
  float *v347; // x14
  float v348; // s3
  float v349; // s4
  float v350; // s5
  unsigned __int8 *v351; // x12
  int v352; // w8
  int v353; // w2
  __int64 v354; // x0
  void *v355; // x0
  void *v356; // x19
  __int64 v357; // x22
  unsigned __int64 v358; // x8
  unsigned __int64 v359; // x9
  _QWORD *v360; // x0
  void *v361; // x20
  signed __int64 v362; // x21
  unsigned __int64 v363; // x23
  __int64 v364; // x24
  unsigned __int64 v365; // x8
  unsigned __int64 v366; // x8
  __int64 v367; // x0
  __int64 v368; // x9
  __int64 v369; // x23
  __int64 v370; // x24
  __int64 v371; // x19
  _QWORD *v372; // x19
  void *v373; // x0
  const char *v375; // [xsp+0h] [xbp-4B0h]
  const char *v376; // [xsp+8h] [xbp-4A8h]
  const char *v377; // [xsp+10h] [xbp-4A0h]
  int v378; // [xsp+18h] [xbp-498h]
  int v379; // [xsp+20h] [xbp-490h]
  int v380; // [xsp+28h] [xbp-488h]
  int v381; // [xsp+30h] [xbp-480h]
  __int64 v382; // [xsp+38h] [xbp-478h]
  int v383; // [xsp+40h] [xbp-470h]
  int v384; // [xsp+48h] [xbp-468h]
  __int64 v385; // [xsp+50h] [xbp-460h]
  int v386; // [xsp+60h] [xbp-450h]
  __int64 v388; // [xsp+70h] [xbp-440h]
  _QWORD *v389; // [xsp+78h] [xbp-438h]
  __int64 v391; // [xsp+90h] [xbp-420h]
  _BOOL4 v392; // [xsp+9Ch] [xbp-414h]
  _DWORD *v393; // [xsp+A0h] [xbp-410h]
  __int64 v394; // [xsp+A8h] [xbp-408h]
  int v395; // [xsp+B4h] [xbp-3FCh]
  __int64 v398; // [xsp+C8h] [xbp-3E8h]
  char *v399; // [xsp+D0h] [xbp-3E0h]
  __int64 v400; // [xsp+D8h] [xbp-3D8h]
  char v401; // [xsp+E4h] [xbp-3CCh]
  char v402; // [xsp+E4h] [xbp-3CCh]
  int v403; // [xsp+E8h] [xbp-3C8h]
  __int64 v404; // [xsp+F8h] [xbp-3B8h]
  __int64 v405; // [xsp+100h] [xbp-3B0h]
  __int64 v406; // [xsp+108h] [xbp-3A8h]
  __int64 v407; // [xsp+110h] [xbp-3A0h]
  __int64 v408; // [xsp+118h] [xbp-398h]
  __int64 v409; // [xsp+128h] [xbp-388h]
  unsigned __int8 *v410; // [xsp+130h] [xbp-380h]
  __int64 v411; // [xsp+138h] [xbp-378h]
  __int64 v412; // [xsp+140h] [xbp-370h]
  char *v413; // [xsp+148h] [xbp-368h]
  char *v414; // [xsp+150h] [xbp-360h]
  int v415; // [xsp+15Ch] [xbp-354h]
  __int64 v416; // [xsp+170h] [xbp-340h]
  __int64 v417; // [xsp+178h] [xbp-338h]
  __int64 v418; // [xsp+180h] [xbp-330h]
  __int64 v419; // [xsp+188h] [xbp-328h]
  _OWORD *v420; // [xsp+190h] [xbp-320h]
  __int64 v421; // [xsp+1A8h] [xbp-308h]
  unsigned __int64 v422; // [xsp+1B0h] [xbp-300h]
  char *v423; // [xsp+1B0h] [xbp-300h]
  __int64 v424; // [xsp+1B8h] [xbp-2F8h]
  __int64 v425; // [xsp+1B8h] [xbp-2F8h]
  _QWORD *v426; // [xsp+1C0h] [xbp-2F0h]
  __int64 v427; // [xsp+1C0h] [xbp-2F0h]
  bool v428; // [xsp+1C8h] [xbp-2E8h]
  __int64 v429; // [xsp+1C8h] [xbp-2E8h]
  int *v430; // [xsp+1D0h] [xbp-2E0h]
  __int64 v431; // [xsp+1D0h] [xbp-2E0h]
  __int64 v432; // [xsp+1D8h] [xbp-2D8h]
  void *v433; // [xsp+1D8h] [xbp-2D8h]
  __int64 v434; // [xsp+1E0h] [xbp-2D0h]
  int v435; // [xsp+1E8h] [xbp-2C8h]
  int32x4_t v436; // [xsp+1F0h] [xbp-2C0h] BYREF
  _OWORD v437[4]; // [xsp+200h] [xbp-2B0h] BYREF
  _OWORD v438[4]; // [xsp+240h] [xbp-270h] BYREF
  void *v439[2]; // [xsp+280h] [xbp-230h] BYREF
  __int128 v440; // [xsp+290h] [xbp-220h] BYREF
  __int64 v441; // [xsp+2A0h] [xbp-210h]
  __int64 v442; // [xsp+2A8h] [xbp-208h]
  int v443; // [xsp+2B0h] [xbp-200h]
  __int64 v444; // [xsp+2B8h] [xbp-1F8h]
  __int64 v445; // [xsp+2C0h] [xbp-1F0h]
  __int128 v446[10]; // [xsp+2C8h] [xbp-1E8h] BYREF
  __int128 v447[10]; // [xsp+370h] [xbp-140h] BYREF
  _QWORD v448[2]; // [xsp+418h] [xbp-98h] BYREF
  _QWORD v449[2]; // [xsp+428h] [xbp-88h] BYREF
  _QWORD v450[3]; // [xsp+438h] [xbp-78h] BYREF

  v6 = a6 | a4 | a5;
  v8 = a1;
  v9 = v6 == 0;
  if ( v6 )
    goto LABEL_16;
  v10 = *(a1 + 56);
  if ( !v10 )
  {
    v10 = ___Znwm(0x18u);
    v10[1] = 0;
    v10[2] = 0;
    *v10 = 0;
    *(v8 + 56) = v10;
  }
  v11 = *v10;
  v12 = v10[1];
  if ( *v10 == v12 )
    goto LABEL_16;
  if ( a3 > 0 )
  {
    do
    {
      if ( *(v11 + 8) == a3 )
      {
        v13 = *v11;
        v14 = a2;
        v15 = a3;
        while ( *v14 == *v13 )
        {
          --v15;
          ++v13;
          ++v14;
          if ( !v15 )
            return *(v11 + 16);
        }
      }
      v11 += 24;
    }
    while ( v11 != v12 );
LABEL_16:
    v382 = ___Znwm(0x258u);
    Mesh::Mesh(v382);
    HIDWORD(v377) = v9;
    if ( a3 < 1 )
    {
      v18 = 0;
      goto LABEL_25;
    }
    if ( a3 == 1 )
    {
      v17 = 0;
      v18 = 0;
    }
    else
    {
      v17 = a3 & 0xFFFFFFFE;
      v19 = 0;
      v20 = 0;
      v21 = a2 + 1;
      v22 = v17;
      do
      {
        v23 = *(v21 - 1);
        v24 = *v21;
        v22 -= 2;
        v21 += 2;
        v19 += *(v23 + 60);
        v20 += *(v24 + 60);
      }
      while ( v22 );
      v18 = v20 + v19;
      if ( v17 == a3 )
      {
LABEL_25:
        v28 = SCWFile::findAndValidateSourceArray(v8, a2, a3, "NORMAL", 0);
        v29 = SCWFile::findAndValidateSourceArray(v8, a2, a3, "TEXCOORD", 0);
        if ( v18 >> 60 )
          v30 = -1;
        else
          v30 = 16LL * v18;
        v31 = ___Znam(v30);
        v32 = v31;
        v383 = a3;
        v398 = v8;
        if ( a3 < 1 )
        {
          v392 = 0;
          LOBYTE(v395) = 0;
          v49 = 0;
          v48 = 0;
          v50 = 0;
          v51 = 1;
          goto LABEL_70;
        }
        v422 = a3;
        v426 = (v31 + 8);
        v430 = v31;
        v33 = 0;
        v34 = 0;
        v35 = 0;
        v401 = 0;
        v395 = 0;
        v428 = v29 != 0 && v28 != 0;
        do
        {
          v424 = v33;
          v36 = a2[v33];
          if ( *(v36 + 60) >= 1 )
          {
            v37 = 0;
            while ( 1 )
            {
              Material = SCWFile::getMaterial(v8, *(*(v36 + 48) + 8 * v37));
              if ( (a4 == 0 || Material == a4) && (a5 == 0 || Material != a5) )
                break;
LABEL_33:
              if ( ++v37 >= *(v36 + 60) )
                goto LABEL_30;
            }
            v39 = Material;
            v40 = v35;
            if ( Material )
            {
              if ( !*(Material + 40) )
                goto LABEL_40;
            }
            else
            {
              String::format(v450, "Couldn't find material '%s', referenced by geometry '%s' in '%s'", v375, v376, v377);
              Debugger::error(v450);
              String::~String(v450);
              if ( !PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17517 )
              {
LABEL_40:
                String::format(
                  v449,
                  "Empty shader definition in material '%s' in geometry '%s' in '%s'",
                  v375,
                  v376,
                  v377);
                Debugger::error(v449);
                String::~String(v449);
              }
            }
            (*(*v39 + 344LL))(v39);
            if ( v35 < 1 )
            {
LABEL_45:
              v43 = &v430[4 * v35];
              v44 = 0;
              v42 = v35;
              *v43 = 0;
              *(v43 + 1) = v39;
              v40 = (v35 + 1);
            }
            else
            {
              v41 = v426;
              v42 = 0;
              while ( *v41 != v39 )
              {
                ++v42;
                v41 += 2;
                if ( v35 == v42 )
                  goto LABEL_45;
              }
              v44 = v430[4 * v42 + 1];
              v42 = v42;
            }
            v45 = 3 * *(*(*(v36 + 48) + 8 * v37) + 16LL);
            v430[4 * v42 + 1] = v44 + v45;
            v46 = v39[82];
            v34 += v45;
            v35 = v40;
            if ( (v46 & 0x1000) == 0 || v428 )
            {
              v395 |= (v46 & 0x1000) >> 12;
            }
            else
            {
              String::format(
                v448,
                "Material '%s' in geometry '%s' in '%s' has a normal map, but the geometry doesn't have the required norm"
                "als or uv0 coordinates",
                v375,
                v376,
                v377);
              Debugger::error(v448);
              String::~String(v448);
              v395 = 1;
            }
            goto LABEL_33;
          }
LABEL_30:
          v33 = v424 + 1;
          v401 |= *(v36 + 144) != 0;
        }
        while ( v424 + 1 != v422 );
        if ( v34 < 0x10000 )
        {
          a3 = v383;
          v48 = v35;
          if ( v34 < 256 )
            v47 = 1;
          else
            v47 = 2;
        }
        else
        {
          a3 = v383;
          v47 = 4;
          v48 = v35;
        }
        v32 = v430;
        v50 = v34;
        if ( v48 > 1 )
        {
          v52 = v430 + 4;
          v53 = *v430;
          v54 = v48 - 1LL;
          do
          {
            --v54;
            v53 += *(v52 - 3) * v47;
            *v52 = v53;
            v52 += 4;
          }
          while ( v54 );
        }
        v392 = v48 > 0;
        if ( v48 < 1 )
        {
          v392 = 0;
          goto LABEL_66;
        }
        if ( v48 == 1 )
        {
          v55 = 0;
          goto LABEL_67;
        }
        v55 = v48 & 0xFFFFFFFE;
        v56 = v430 + 5;
        v57 = v55;
        do
        {
          *(v56 - 4) = 0;
          *v56 = 0;
          v56 += 8;
          v57 -= 2;
        }
        while ( v57 );
        if ( v55 == v48 )
        {
LABEL_66:
          v49 = v401;
          v51 = v47;
        }
        else
        {
LABEL_67:
          v58 = v48 - v55;
          v59 = &v430[4 * v55 + 1];
          do
          {
            --v58;
            *v59 = 0;
            v59 += 4;
          }
          while ( v58 );
          v51 = v47;
          v49 = v401;
        }
LABEL_70:
        if ( v48 >> 60 )
          v60 = -1;
        else
          v60 = 16LL * v48;
        v389 = ___Znam(v60);
        __memcpy(v389, v32, 16LL * v48);
        ___ZdaPv(v32);
        v415 = v51;
        v410 = ___Znam(v51 * v50);
        *&v447[0] = 0;
        *&v446[0] = 0;
        if ( (v49 & 1) != 0 )
        {
          VertexFormat::addAttribute(v446, 0, 5126, 3, 0);
          if ( SCWFile::findAndValidateSourceArray(v8, a2, a3, "NORMAL", 0) )
          {
            v379 = v446[0];
            VertexFormat::addAttribute(v446, 1, 5126, 3, 0);
            if ( (v395 & 1) != 0 )
            {
              v61 = v446[0];
              v62 = v446;
              goto LABEL_80;
            }
LABEL_82:
            LOBYTE(v395) = 0;
            v381 = 0;
            goto LABEL_83;
          }
LABEL_81:
          v381 = 0;
          v379 = 0;
          goto LABEL_83;
        }
        VertexFormat::addAttribute(v447, 0, 5126, 3, 0);
        if ( !SCWFile::findAndValidateSourceArray(v8, a2, a3, "NORMAL", 0) )
          goto LABEL_81;
        v379 = v447[0];
        VertexFormat::addAttribute(v447, 1, 5126, 3, 0);
        if ( (v395 & 1) == 0 )
          goto LABEL_82;
        v61 = v447[0];
        v62 = v447;
LABEL_80:
        v381 = v61;
        VertexFormat::addAttribute(v62, 7, 5126, 4, 0);
        LOBYTE(v395) = 1;
LABEL_83:
        if ( SCWFile::findAndValidateSourceArray(v8, a2, a3, "TEXCOORD", 0) )
        {
          v378 = v447[0];
          VertexFormat::addAttribute(v447, 2, 5126, 2, 0);
        }
        else
        {
          v378 = 0;
        }
        if ( SCWFile::findAndValidateSourceArray(v8, a2, a3, "TEXCOORD", 1) )
        {
          v63 = v447[0];
          VertexFormat::addAttribute(v447, 3, 5126, 2, 0);
        }
        else
        {
          v63 = 0;
        }
        v64 = SCWFile::findAndValidateSourceArray(v8, a2, a3, "COLOR", 0);
        if ( v64 )
        {
          v65 = v447[0];
          VertexFormat::addAttribute(v447, 4, 5121, *(v64 + 32), 1);
          v402 = v49;
          if ( (v49 & 1) != 0 )
            goto LABEL_91;
LABEL_93:
          v67 = 0;
          v66 = 0;
        }
        else
        {
          v65 = 0;
          v402 = v49;
          if ( (v49 & 1) == 0 )
            goto LABEL_93;
LABEL_91:
          v66 = v446[0];
          VertexFormat::addAttribute(v446, 5, 5121, 4, 0);
          v67 = v446[0];
          VertexFormat::addAttribute(v446, 6, 5123, 4, 1);
        }
        v407 = SLODWORD(v446[0]);
        if ( LODWORD(v446[0]) )
        {
          v413 = ___Znam(LODWORD(v446[0]) * v50);
          v68 = SLODWORD(v447[0]);
          if ( LODWORD(v447[0]) )
            goto LABEL_96;
LABEL_98:
          v412 = 0;
        }
        else
        {
          v413 = 0;
          v68 = SLODWORD(v447[0]);
          if ( !LODWORD(v447[0]) )
            goto LABEL_98;
LABEL_96:
          v412 = ___Znam(v68 * v50);
        }
        v425 = v68;
        if ( v407 )
        {
          v69 = ___Znam(3 * v407);
          v70 = v425;
          if ( v425 )
            goto LABEL_101;
LABEL_103:
          v71 = 0;
        }
        else
        {
          v69 = 0;
          v70 = v425;
          if ( !v425 )
            goto LABEL_103;
LABEL_101:
          v71 = ___Znam(3 * v70);
        }
        v423 = v71;
        v414 = v69;
        if ( (v402 & 1) != 0 )
          v72 = v407;
        else
          v72 = v70;
        v384 = v72;
        if ( (v402 & 1) != 0 )
          v73 = v69;
        else
          v73 = 0;
        v406 = v73;
        if ( (v402 & 1) != 0 )
          v74 = v69;
        else
          v74 = v71;
        if ( (v395 & 1) != 0 )
        {
          v75 = (v74 + v381);
          *v75 = 0;
          v75[1] = 0;
          v76 = (v75 + v384);
          v77 = (v75 + 2 * v384);
          *v76 = 0;
          v76[1] = 0;
          *v77 = 0;
          v77[1] = 0;
        }
        v442 = v407;
        v441 = v425;
        *v439 = 0u;
        v440 = 0u;
        *&v443 = 1.0;
        v445 = v407;
        v444 = v425;
        std::__hash_table<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,std::__unordered_map_hasher<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_1,false>,std::__unordered_map_equal<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_2,false>,std::allocator<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>>>::rehash(
          v439,
          v50);
        v386 = v48;
        v380 = v50;
        if ( a3 >= 1 )
        {
          v405 = v66;
          v404 = v67;
          v409 = v63;
          v78 = 0;
          v79 = 0;
          v403 = v50;
          v431 = v74;
          v385 = a3;
          v391 = v48;
          v399 = &v423[v65];
          while ( 1 )
          {
            v408 = a2[v79];
            if ( a6 )
              v80 = (a6 + (v79 << 6));
            else
              v80 = 0;
            xMatrix44::xMatrix44(v438);
            if ( v80 )
            {
              v81 = v80[3];
              v83 = *v80;
              v82 = v80[1];
              v438[2] = v80[2];
              v438[3] = v81;
              v438[0] = v83;
              v438[1] = v82;
              xMatrix44::invertAffine(v438);
              xMatrix44::transpose(v438);
            }
            v84 = v408;
            v420 = v80;
            v388 = v79;
            if ( *(v408 + 44) >= 1 )
            {
              v85 = v391;
              v86 = 0;
              v87 = 0;
              v88 = 0;
              v89 = 0;
              v90 = v78;
              v427 = 0;
              v421 = 0;
              v419 = 0;
              while ( 1 )
              {
                v91 = v88;
                v88 = *(*(v84 + 32) + 8 * v86);
                if ( String::equalsIgnoreCase(v88 + 8, "POSITION")
                  || *(v398 + 16) == 1 && String::equalsIgnoreCase(v88 + 8, "VERTEX") )
                {
                  v419 = v88;
                }
                else if ( String::equalsIgnoreCase(v88 + 8, "NORMAL") )
                {
                  v421 = v88;
                }
                else if ( String::equalsIgnoreCase(v88 + 8, "TANGENT") )
                {
                  v427 = v88;
                }
                else if ( String::equalsIgnoreCase(v88 + 8, "TEXCOORD") && !*(v88 + 28) )
                {
                  v89 = v88;
                }
                else
                {
                  if ( String::equalsIgnoreCase(v88 + 8, "TEXCOORD") && *(v88 + 28) == 1 )
                    goto LABEL_142;
                  if ( String::equalsIgnoreCase(v88 + 8, "COLOR") )
                    v87 = v88;
                }
                v88 = v91;
LABEL_142:
                v84 = v408;
                if ( ++v86 >= *(v408 + 44) )
                  goto LABEL_145;
              }
            }
            v85 = v391;
            v89 = 0;
            v88 = 0;
            v87 = 0;
            v90 = v78;
            v419 = 0;
            v421 = 0;
            v427 = 0;
LABEL_145:
            if ( ZN6Assert7g_falseE )
            {
              while ( 1 )
                ;
            }
            v416 = v88;
            v417 = v89;
            v92 = *(v408 + 112);
            v93 = *(v408 + 64);
            v94 = *(v408 + 80);
            LOBYTE(v395) = v395 & (v427 == 0);
            v437[2] = *(v408 + 96);
            v437[3] = v92;
            v437[0] = v93;
            v437[1] = v94;
            xMatrix44::invert(v437);
            xMatrix44::transpose(v437);
            if ( *(v408 + 60) < 1 )
              goto LABEL_117;
            v95 = v408;
            v96 = 0;
            while ( 2 )
            {
              v99 = *(*(v95 + 48) + 8 * v96);
              v100 = SCWFile::getMaterial(v398, v99);
              if ( a4 != 0 && v100 != a4 || a5 != 0 && v100 == a5 )
                goto LABEL_150;
              if ( v392 )
              {
                v101 = v389 + 1;
                v102 = 0;
                while ( *v101 != v100 )
                {
                  ++v102;
                  v101 += 2;
                  if ( v85 == v102 )
                    goto LABEL_157;
                }
                v97 = &v389[2 * v102];
              }
              else
              {
LABEL_157:
                v97 = 0;
              }
              m_length = v99[1].m_length;
              v98 = v97[1];
              if ( m_length < 1 )
              {
                LODWORD(v105) = 3 * m_length;
                goto LABEL_149;
              }
              v393 = v97;
              v394 = v96;
              v429 = v90;
              v104 = v402;
              v418 = 0;
              v400 = v98 + *v97 / v415;
              v432 = v99;
              while ( 2 )
              {
                v106 = v399;
                for ( i = 0; i != 3; ++i )
                {
                  v108 = i + v418;
                  v109 = i * v384;
                  v110 = (v431 + v109);
                  SourceArray::getDataArray(v419, v432, i + v418, 0, 3u, (v431 + v109));
                  if ( v421 )
                    SourceArray::getDataArray(v421, v432, v108, 0, 3u, (v431 + v109 + v379));
                  if ( v427 )
                    SourceArray::getDataArray(v427, v432, v108, 0, 3u, (v431 + v109 + v381));
                  if ( v417 )
                    SourceArray::getDataArray(v417, v432, v108, 0, 2u, &v423[v378 + i * v425]);
                  if ( v416 )
                    SourceArray::getDataArray(v416, v432, v108, 0, 2u, &v423[v409 + i * v425]);
                  if ( v87 )
                  {
                    SourceArray::getDataArray(v87, v432, v108, 0, *(v87 + 32), &v436);
                    if ( *(v87 + 32) >= 1 )
                    {
                      v111 = 0;
                      do
                      {
                        v106[v111] = (v436.n128_f32[v111] * 255.0);
                        ++v111;
                      }
                      while ( v111 < *(v87 + 32) );
                    }
                  }
                  v112 = xMatrix44::operator float *(v408 + 64);
                  *&v113 = xMatrix44::transformVector3f(v112, v110);
                  if ( v421 )
                  {
                    v114 = xMatrix44::operator float *(v437);
                    v115 = (v431 + v109 + v379);
                    v116 = v115[1];
                    v117 = v115[2];
                    *&v113 = vmla_n_f32(vmla_n_f32(vmul_n_f32(v114->n64_u64[0], *v115), v114[2], v116), v114[4], v117);
                    v118 = ((v114[1].n64_f32[0] * *v115) + (v114[3].n64_f32[0] * v116)) + (v114[5].n64_f32[0] * v117);
                    *v115 = *&v113;
                    v115[2] = v118;
                  }
                  if ( v427 )
                  {
                    v119 = xMatrix44::operator float *(v437);
                    v120 = (v431 + v109 + v381);
                    v121 = v120[1];
                    v122 = v120[2];
                    *&v113 = vmla_n_f32(vmla_n_f32(vmul_n_f32(v119->n64_u64[0], *v120), v119[2], v121), v119[4], v122);
                    v123 = ((v119[1].n64_f32[0] * *v120) + (v119[3].n64_f32[0] * v121)) + (v119[5].n64_f32[0] * v122);
                    *v120 = *&v113;
                    v120[2] = v123;
                  }
                  if ( v420 )
                  {
                    v124 = xMatrix44::operator float const*(v420, v113);
                    xMatrix44::transformVector3f(v124, v110);
                    if ( v421 )
                    {
                      v125 = xMatrix44::operator float *(v438);
                      v126 = (v431 + v109 + v379);
                      v127 = v126[1];
                      v128 = v126[2];
                      v129 = ((v125[1].n64_f32[0] * *v126) + (v125[3].n64_f32[0] * v127)) + (v125[5].n64_f32[0] * v128);
                      *v126 = vmla_n_f32(vmla_n_f32(vmul_n_f32(v125->n64_u64[0], *v126), v125[2], v127), v125[4], v128);
                      v126[2] = v129;
                    }
                    if ( v427 )
                    {
                      v130 = xMatrix44::operator float *(v438);
                      v131 = (v431 + v109 + v381);
                      v132 = v131[1];
                      v133 = v131[2];
                      v134 = ((v130[1].n64_f32[0] * *v131) + (v130[3].n64_f32[0] * v132)) + (v130[5].n64_f32[0] * v133);
                      *v131 = vmla_n_f32(vmla_n_f32(vmul_n_f32(v130->n64_u64[0], *v131), v130[2], v132), v130[4], v133);
                      v131[2] = v134;
                    }
                  }
                  if ( (v104 & 1) != 0 )
                  {
                    Index = IndexArray::getIndex(v432, v108, *(v419 + 24));
                    v136 = (v406 + i * v407 + v404);
                    *(v406 + i * v407 + v405) = *(*(v408 + 152) + 4LL * Index);
                    v137 = *(v408 + 160);
                    v138 = (4 * Index) >> 2;
                    *v136 = *(v137 + 8LL * Index);
                    v136[1] = *(v137 + ((8 * v138) | 2));
                    v136[2] = *(v137 + ((8 * v138) | 4));
                    v136[3] = *(v137 + ((8 * v138) | 6));
                  }
                  v106 += v425;
                }
                v139 = v414;
                v140 = v423;
                v141 = v415;
                v142 = 0;
                v411 = v418 + v400;
                do
                {
                  v143 = v447[0];
                  v144 = v441;
                  v145 = SLODWORD(v447[0]);
                  v146 = v142 * SLODWORD(v447[0]);
                  if ( v441 )
                  {
                    v147 = &v140[v146];
                    v148 = 17;
                    do
                    {
                      v149 = *v147++;
                      --v144;
                      v148 = 31 * v148 + v149;
                    }
                    while ( v144 );
                  }
                  else
                  {
                    v148 = 17;
                  }
                  v150 = v442;
                  for ( j = &v139[v142 * SLODWORD(v446[0])]; v150; v148 = 31 * v148 + v152 )
                  {
                    v152 = *j++;
                    --v150;
                  }
                  if ( !v439[1] )
                    goto LABEL_253;
                  v153.n64_u64[0] = vcnt_s8(v439[1]).n64_u64[0];
                  v153.n64_u16[0] = vaddlv_u8(v153);
                  if ( v153.n64_u32[0] <= 1uLL )
                  {
                    v154 = (v439[1] - 1) & v148;
                  }
                  else
                  {
                    v154 = v148;
                    if ( v148 >= v439[1] )
                      v154 = v148 % v439[1];
                  }
                  v155 = *(v439[0] + v154);
                  if ( !v155 )
                    goto LABEL_253;
                  v156 = *v155;
                  if ( !v156 )
                    goto LABEL_253;
                  if ( v153.n64_u32[0] > 1uLL )
                  {
                    if ( !v444 )
                    {
                      while ( 1 )
                      {
                        v157 = v156[1];
                        if ( v157 == v148 )
                        {
                          if ( !v445 )
                            goto LABEL_249;
                          v158 = v156[3];
                          v159 = v445;
                          v160 = &v139[v142 * SLODWORD(v446[0])];
                          while ( *v158 == *v160 )
                          {
                            ++v158;
                            --v159;
                            ++v160;
                            if ( !v159 )
                              goto LABEL_249;
                          }
                        }
                        else
                        {
                          if ( v157 >= v439[1] )
                            v157 %= v439[1];
                          if ( v157 != v154 )
                            goto LABEL_253;
                        }
                        v156 = *v156;
                        if ( !v156 )
                          goto LABEL_253;
                      }
                    }
                    while ( 1 )
                    {
                      v161 = v156[1];
                      if ( v161 == v148 )
                      {
                        v163 = v156[2];
                        v162 = v156[3];
                        v164 = v444;
                        v165 = &v140[v146];
                        while ( *v163 == *v165 )
                        {
                          ++v163;
                          --v164;
                          ++v165;
                          if ( !v164 )
                          {
                            if ( !v445 )
                              goto LABEL_249;
                            v166 = v445;
                            v167 = &v139[v142 * SLODWORD(v446[0])];
                            while ( *v162 == *v167 )
                            {
                              ++v162;
                              --v166;
                              ++v167;
                              if ( !v166 )
                                goto LABEL_249;
                            }
                            break;
                          }
                        }
                      }
                      else
                      {
                        if ( v161 >= v439[1] )
                          v161 %= v439[1];
                        if ( v161 != v154 )
                          goto LABEL_253;
                      }
                      v156 = *v156;
                      if ( !v156 )
                        goto LABEL_253;
                    }
                  }
                  v168 = v439[1] - 1;
                  if ( v444 )
                  {
                    do
                    {
                      v173 = v156[1];
                      if ( v173 == v148 )
                      {
                        v175 = v156[2];
                        v174 = v156[3];
                        v176 = v444;
                        v177 = &v140[v146];
                        while ( *v175 == *v177 )
                        {
                          ++v175;
                          --v176;
                          ++v177;
                          if ( !v176 )
                          {
                            v178 = v445;
                            v179 = &v139[v142 * SLODWORD(v446[0])];
                            if ( !v445 )
                              goto LABEL_249;
                            while ( *v174 == *v179 )
                            {
                              ++v174;
                              --v178;
                              ++v179;
                              if ( !v178 )
                                goto LABEL_249;
                            }
                            break;
                          }
                        }
                      }
                      else if ( (v173 & v168) != v154 )
                      {
                        break;
                      }
                      v156 = *v156;
                    }
                    while ( v156 );
LABEL_253:
                    v183 = v413;
                    __memcpy(&v413[SLODWORD(v446[0]) * v429], &v139[v142 * SLODWORD(v446[0])], SLODWORD(v446[0]));
                    v184 = &v140[v146];
                    v185 = (v412 + v143 * v429);
                    __memcpy(v185, v184, v145);
                    v186 = v441;
                    if ( v441 )
                    {
                      v187 = (v412 + v143 * v429);
                      v188 = 17;
                      do
                      {
                        v189 = *v187++;
                        --v186;
                        v188 = 31 * v188 + v189;
                      }
                      while ( v186 );
                    }
                    else
                    {
                      v188 = 17;
                    }
                    v190 = v442;
                    v191 = &v413[SLODWORD(v446[0]) * v429];
                    for ( k = v191; v190; v188 = 31 * v188 + v193 )
                    {
                      v193 = *k++;
                      --v190;
                    }
                    v194 = v439[1];
                    if ( v439[1] )
                    {
                      v195.n64_u64[0] = vcnt_s8(v439[1]).n64_u64[0];
                      v195.n64_u16[0] = vaddlv_u8(v195);
                      if ( v195.n64_u32[0] <= 1uLL )
                      {
                        v183 = (v439[1] - 1) & v188;
                      }
                      else
                      {
                        v183 = v188;
                        if ( v188 >= v439[1] )
                          v183 = v188 % v439[1];
                      }
                      v196 = *(v439[0] + v183);
                      if ( v196 )
                      {
                        v197 = *v196;
                        if ( *v196 )
                        {
                          if ( v195.n64_u32[0] > 1uLL )
                          {
                            if ( v444 )
                            {
                              while ( 1 )
                              {
                                v203 = v197[1];
                                if ( v203 != v188 )
                                {
                                  if ( v203 >= v439[1] )
                                    v203 %= v439[1];
                                  if ( v203 != v183 )
                                    break;
                                }
                                v205 = v197[2];
                                v204 = v197[3];
                                v206 = v444;
                                v207 = v185;
                                while ( *v205 == *v207 )
                                {
                                  ++v205;
                                  --v206;
                                  ++v207;
                                  if ( !v206 )
                                  {
                                    if ( !v445 )
                                      goto LABEL_336;
                                    v208 = v445;
                                    v209 = &v413[SLODWORD(v446[0]) * v429];
                                    while ( *v204 == *v209 )
                                    {
                                      ++v204;
                                      --v208;
                                      ++v209;
                                      if ( !v208 )
                                        goto LABEL_336;
                                    }
                                    break;
                                  }
                                }
                                v197 = *v197;
                                if ( !v197 )
                                  goto LABEL_315;
                              }
                            }
                            else
                            {
                              v198 = *v196;
                              do
                              {
                                v199 = v198[1];
                                if ( v199 != v188 )
                                {
                                  if ( v199 >= v439[1] )
                                    v199 %= v439[1];
                                  if ( v199 != v183 )
                                    break;
                                }
                                if ( !v445 )
                                  goto LABEL_336;
                                v200 = v198[3];
                                v201 = v445;
                                v202 = &v413[SLODWORD(v446[0]) * v429];
                                while ( *v200 == *v202 )
                                {
                                  ++v200;
                                  --v201;
                                  ++v202;
                                  if ( !v201 )
                                    goto LABEL_335;
                                }
                                v198 = *v198;
                              }
                              while ( v198 );
                            }
                            goto LABEL_315;
                          }
                          v210 = v439[1] - 1;
                          if ( !v444 )
                          {
                            v198 = *v196;
                            while ( 2 )
                            {
                              v211 = v198[1];
                              if ( v211 != v188 && (v211 & v210) != v183 )
                                goto LABEL_315;
                              if ( v445 )
                              {
                                v212 = v198[3];
                                v213 = v445;
                                v214 = &v413[SLODWORD(v446[0]) * v429];
                                while ( *v212 == *v214 )
                                {
                                  ++v212;
                                  --v213;
                                  ++v214;
                                  if ( !v213 )
                                  {
LABEL_335:
                                    v197 = v198;
                                    goto LABEL_336;
                                  }
                                }
                                v198 = *v198;
                                if ( v198 )
                                  continue;
                                goto LABEL_315;
                              }
                              break;
                            }
LABEL_336:
                            v141 = v415;
                            v139 = v414;
                            v140 = v423;
LABEL_337:
                            v180 = v429;
                            v181 = (v429 + 1);
                            *(v197 + 8) = v429;
                            goto LABEL_338;
                          }
                          do
                          {
                            v215 = v197[1];
                            if ( v215 != v188 && (v215 & v210) != v183 )
                              break;
                            v217 = v197[2];
                            v216 = v197[3];
                            v218 = v444;
                            v219 = v185;
                            while ( *v217 == *v219 )
                            {
                              ++v217;
                              --v218;
                              ++v219;
                              if ( !v218 )
                              {
                                v220 = v445;
                                v221 = &v413[SLODWORD(v446[0]) * v429];
                                if ( !v445 )
                                  goto LABEL_336;
                                while ( *v216 == *v221 )
                                {
                                  ++v216;
                                  --v220;
                                  ++v221;
                                  if ( !v220 )
                                    goto LABEL_336;
                                }
                                break;
                              }
                            }
                            v197 = *v197;
                          }
                          while ( v197 );
                        }
                      }
                    }
LABEL_315:
                    v222 = ___Znwm(0x28u);
                    v223 = *(&v440 + 1);
                    *(v222 + 16) = v185;
                    *(v222 + 24) = v191;
                    v224 = *&v443;
                    v139 = v414;
                    v140 = v423;
                    v197 = v222;
                    v225 = (v223 + 1);
                    *(v222 + 32) = 0;
                    *v222 = 0;
                    *(v222 + 8) = v188;
                    if ( !v194 || (v224 * v194) < v225 )
                    {
                      v226 = vcvtps_u32_f32(v225 / v224);
                      if ( ((v194 < 3) | ((v194 & (v194 - 1)) != 0) | (2 * v194)) >= v226 )
                        v227 = (v194 < 3) | ((v194 & (v194 - 1)) != 0) | (2 * v194);
                      else
                        v227 = v226;
                      std::__hash_table<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,std::__unordered_map_hasher<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_1,false>,std::__unordered_map_equal<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_2,false>,std::allocator<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>>>::rehash(
                        v439,
                        v227);
                      v194 = v439[1];
                      if ( (v439[1] & (v439[1] - 1)) != 0 )
                      {
                        if ( v188 >= v439[1] )
                          v183 = v188 % v439[1];
                        else
                          v183 = v188;
                      }
                      else
                      {
                        v183 = (v439[1] - 1) & v188;
                      }
                    }
                    v228 = v439[0];
                    v229 = *(v439[0] + v183);
                    if ( v229 )
                    {
                      v141 = v415;
                      *v197 = *v229;
                      goto LABEL_333;
                    }
                    v230 = v440;
                    *&v440 = v197;
                    v141 = v415;
                    *v197 = v230;
                    v228[v183] = &v440;
                    if ( *v197 )
                    {
                      v231 = *(*v197 + 8LL);
                      if ( (v194 & (v194 - 1)) != 0 )
                      {
                        if ( v231 >= v194 )
                          v231 %= v194;
                      }
                      else
                      {
                        v231 &= v194 - 1;
                      }
                      v229 = v439[0] + 8 * v231;
LABEL_333:
                      *v229 = v197;
                    }
                    ++*(&v440 + 1);
                    goto LABEL_337;
                  }
                  if ( v445 )
                  {
                    do
                    {
                      v169 = v156[1];
                      if ( v169 == v148 )
                      {
                        v170 = v156[3];
                        v171 = v445;
                        v172 = &v139[v142 * SLODWORD(v446[0])];
                        while ( *v170 == *v172 )
                        {
                          ++v170;
                          --v171;
                          ++v172;
                          if ( !v171 )
                            goto LABEL_249;
                        }
                      }
                      else if ( (v169 & v168) != v154 )
                      {
                        goto LABEL_253;
                      }
                      v156 = *v156;
                    }
                    while ( v156 );
                    goto LABEL_253;
                  }
                  while ( 1 )
                  {
                    v182 = v156[1];
                    if ( v182 == v148 )
                      break;
                    if ( (v182 & v168) == v154 )
                    {
                      v156 = *v156;
                      if ( v156 )
                        continue;
                    }
                    goto LABEL_253;
                  }
LABEL_249:
                  v180 = *(v156 + 8);
                  v181 = v429;
                  --v403;
LABEL_338:
                  v429 = v181;
                  if ( v141 == 4 )
                  {
                    *&v410[4 * v411 + 4 * v142] = v180;
                  }
                  else if ( v141 == 2 )
                  {
                    *&v410[2 * v411 + 2 * v142] = v180;
                  }
                  else
                  {
                    v410[v411 + v142] = v180;
                  }
                  ++v142;
                }
                while ( v142 != 3 );
                v104 = v402;
                v418 += 3;
                v105 = 3LL * *(v432 + 16);
                if ( v418 < v105 )
                  continue;
                break;
              }
              v97 = v393;
              v96 = v394;
              v90 = v181;
              v85 = v391;
              v98 = v393[1];
LABEL_149:
              v97[1] = v98 + v105;
LABEL_150:
              v95 = v408;
              if ( ++v96 < *(v408 + 60) )
                continue;
              break;
            }
LABEL_117:
            v78 = v90;
            v8 = v398;
            v48 = v386;
            v79 = v388 + 1;
            if ( v388 + 1 == v385 )
              goto LABEL_345;
          }
        }
        v403 = v50;
LABEL_345:
        v232 = v412;
        if ( (v395 & 1) != 0 )
        {
          if ( (v402 & 1) != 0 )
            v233 = v413;
          else
            v233 = v412;
          if ( is_mul_ok(v403, 0xCu) )
            v234 = 12LL * v403;
          else
            v234 = -1;
          v235 = ___Znam(v234);
          v236 = v235;
          if ( v403 )
            __memset(v235, 0, 12 * ((12LL * v403 - 12) / 0xCuLL) + 12);
          if ( v50 >= 1 )
          {
            v237 = v410;
            v238 = 0;
            v239 = v412 + v378;
            v240 = &v233[v381];
            v241 = (v410 + 4);
            if ( v415 != 1 )
              goto LABEL_360;
LABEL_363:
            LODWORD(v269) = v410[v238];
            v435 = v410[v238 + 2];
            HIDWORD(v434) = v410[v238 + 1];
            while ( 1 )
            {
              v270 = v269;
              v271 = (v239 + v269 * v425);
              v272 = *v271;
              v273 = v271[1];
              v274 = (v239 + SHIDWORD(v434) * v425);
              v275 = (v239 + v435 * v425);
              v276 = v269 * v384;
              v277 = SHIDWORD(v434) * v384;
              v278 = v274[1] - v273;
              v279 = *v275 - v272;
              v280 = *v274 - v272;
              v281 = v275[1] - v273;
              v282 = -((v279 * v278) - (v281 * v280));
              v283 = v435 * v384;
              if ( v282 == 0.0 )
              {
                v254.n64_u64[0] = 0;
                v253 = 0.0;
                v256 = 0.0;
                v255.n64_u64[0] = 0;
              }
              else
              {
                v242 = &v233[v269 * v384];
                v243 = v242[1].n64_f32[0];
                v244.n64_u64[0] = vsub_f32(*&v233[v277], v242->n64_u64[0]).n64_u64[0];
                v245.n64_u64[0] = vsub_f32(*&v233[v283], v242->n64_u64[0]).n64_u64[0];
                v246 = *&v233[v277 + 8] - v243;
                v247 = *&v233[v283 + 8] - v243;
                v248.n64_u64[0] = vmul_n_f32(v245, v278).n64_u64[0];
                v249 = -((v247 * v278) - (v246 * v281));
                v250 = 1.0 / v282;
                v251 = -((v246 * v279) - (v247 * v280));
                v252.n64_u64[0] = vmla_n_f32(vneg_f32(vmul_n_f32(v244, v279)), v245, v280).n64_u64[0];
                v253 = v249 * v250;
                v254.n64_u64[0] = vmul_n_f32(vmla_n_f32(vneg_f32(v248), v244, v281), v250).n64_u64[0];
                v255.n64_u64[0] = vmul_n_f32(v252, v250).n64_u64[0];
                v256 = v251 * v250;
              }
              v257 = &v240[v276];
              v258 = &v236[3 * v270];
              v259 = &v240[v277];
              v260 = v257[1].n64_f32[0] + v253;
              v257->n64_u64[0] = vadd_f32(v257->n64_u64[0], v254).n64_u64[0];
              v257[1].n64_f32[0] = v260;
              v261 = &v236[3 * SHIDWORD(v434)];
              v262 = &v236[3 * v435];
              v263 = v258[1].n64_f32[0] + v256;
              v258->n64_u64[0] = vadd_f32(v258->n64_u64[0], v255).n64_u64[0];
              v258[1].n64_f32[0] = v263;
              v264 = &v240[v283];
              v238 += 3;
              v265 = v259[1].n64_f32[0] + v253;
              v259->n64_u64[0] = vadd_f32(v259->n64_u64[0], v254).n64_u64[0];
              v259[1].n64_f32[0] = v265;
              v237 += 12;
              v266 = v261[1].n64_f32[0] + v256;
              v261->n64_u64[0] = vadd_f32(v261->n64_u64[0], v255).n64_u64[0];
              v261[1].n64_f32[0] = v266;
              v267 = *&v240[v283 + 8];
              v241 += 3;
              v264->n64_u64[0] = vadd_f32(*&v240[v283], v254).n64_u64[0];
              v264[1].n64_f32[0] = v267 + v253;
              v268 = v262[1].n64_f32[0] + v256;
              v262->n64_u64[0] = vadd_f32(v262->n64_u64[0], v255).n64_u64[0];
              v262[1].n64_f32[0] = v268;
              if ( v238 >= v50 )
                break;
              if ( v415 == 1 )
                goto LABEL_363;
LABEL_360:
              if ( v415 == 2 )
              {
                HIDWORD(v434) = *(v241 - 1);
                v435 = *v241;
                LODWORD(v269) = *(v241 - 2);
              }
              else
              {
                v269 = *v237;
                v435 = *(v237 + 2);
                v434 = *v237;
              }
            }
          }
          if ( v403 >= 1 )
          {
            v288 = v236 + 2;
            v289 = v403;
            v290 = v379 + 8LL;
            v291 = v381 + 12LL;
            do
            {
              v302 = &v233[v290];
              v303 = &v233[v291];
              v304 = *&v233[v379];
              v305 = *&v233[v290 - 4];
              v306 = *&v233[v381];
              v307 = *&v233[v291 - 8];
              v308 = *&v233[v290];
              v309 = *&v233[v291 - 4];
              v310 = ((v306 * v304) + (v307 * v305)) + (v309 * v308);
              v311 = v306 - (v310 * v304);
              v312 = v307 - (v310 * v305);
              v313 = v309 - (v310 * v308);
              v314 = ((v311 * v311) + (v312 * v312)) + (v313 * v313);
              *(v303 - 3) = v311;
              *(v303 - 2) = v312;
              *(v303 - 1) = v313;
              if ( v314 > 0.00001 )
              {
                v315 = 1.0 / Utility::sqrt(v314);
                v311 = *(v303 - 3) * v315;
                v312 = *(v303 - 2) * v315;
                v313 = *(v303 - 1) * v315;
                *(v303 - 3) = v311;
                *(v303 - 2) = v312;
                *(v303 - 1) = v313;
              }
              v292 = *&v233[v290];
              v293 = *(v302 - 2);
              v294 = *(v302 - 1);
              v295 = v293 * v313;
              v296 = -((v312 * v292) - (v313 * v294));
              v297 = -(v295 - (v311 * v292));
              v298 = *(v288 - 2);
              v299 = *(v288 - 1);
              v300 = *v288;
              v288 += 3;
              if ( (((v298 * v296) + (v299 * v297)) + (v300 * -((v311 * v294) - (v293 * v312)))) >= 0.0 )
                v301 = 1.0;
              else
                v301 = -1.0;
              --v289;
              *&v233[v291] = v301;
              v233 += v384;
            }
            while ( v289 );
          }
          ___ZdaPv(v236);
          v284 = v383;
          v8 = v398;
          v48 = v386;
          v232 = v412;
          if ( (v402 & 1) == 0 )
            goto LABEL_377;
        }
        else
        {
          v284 = v383;
          if ( (v402 & 1) == 0 )
          {
LABEL_377:
            v287 = 0;
            v286 = 0;
LABEL_378:
            v16 = v382;
            if ( v392 )
            {
              v316 = 0;
              v317 = v389 + 1;
              v318 = v48;
              do
              {
                if ( ((*(**v317 + 32LL))(*v317) & 1) != 0 && *(v317 - 1) / 3 > v316 )
                  v316 = *(v317 - 1) / 3;
                --v318;
                v317 += 2;
              }
              while ( v318 );
              v16 = v382;
              v284 = v383;
              if ( v316 > 0 )
              {
                v433 = v286;
                v319 = ___Znam(4LL * v316);
                if ( v287 )
                  v320 = v413;
                else
                  v320 = v232;
                v321 = 0;
                v322 = 0;
                do
                {
                  v323 = &v389[2 * v321];
                  v324 = *(v323 + 1);
                  v325 = v324 + v322;
                  if ( ((*(**(v323 + 1) + 32LL))(*(v323 + 1)) & 1) != 0 )
                  {
                    if ( v324 >= 1 )
                    {
                      v326 = SCWFile::sm_sortingReferencePoint;
                      v327 = *&dword_11F6470;
                      if ( v415 == 1 )
                      {
                        v328 = v322;
                        v329 = v319;
                        do
                        {
                          v330 = v410[v328];
                          v331 = v410[v328 + 1];
                          v332 = v410[v328 + 2];
                          v328 += 3;
                          v333 = &v320[v384 * v330];
                          v334 = &v320[v384 * v332];
                          v335 = &v320[v384 * v331];
                          v336 = *&v326 - ((*v335 + (*v333 + *v334)) * 0.33333);
                          v337 = *(&v326 + 1) - ((v335[1] + (v333[1] + v334[1])) * 0.33333);
                          v338 = v327 - ((v335[2] + (v333[2] + v334[2])) * 0.33333);
                          *v329++ = ((v336 * v336) + (v337 * v337)) + (v338 * v338);
                        }
                        while ( v328 < v325 );
                      }
                      else
                      {
                        v339 = v319;
                        v340 = v322;
                        do
                        {
                          if ( v415 == 4 )
                          {
                            v341 = &v410[4 * v340];
                            v342 = *v341;
                            v343 = *(v341 + 1);
                            v344 = *(v341 + 2);
                          }
                          else
                          {
                            v351 = &v410[2 * v340];
                            v342 = *v351;
                            v343 = *(v351 + 1);
                            v344 = *(v351 + 2);
                          }
                          v340 += 3;
                          v345 = &v320[v342 * v384];
                          v346 = &v320[v344 * v384];
                          v347 = &v320[v343 * v384];
                          v348 = *&v326 - ((*v347 + (*v345 + *v346)) * 0.33333);
                          v349 = *(&v326 + 1) - ((v347[1] + (v345[1] + v346[1])) * 0.33333);
                          v350 = v327 - ((v347[2] + (v345[2] + v346[2])) * 0.33333);
                          *v339++ = ((v348 * v348) + (v349 * v349)) + (v350 * v350);
                        }
                        while ( v340 < v325 );
                      }
                    }
                    sortIndices(&v319[v322 / -3], v410, v415, v322 / 3, v325 / 3 - 1);
                  }
                  ++v321;
                  v322 += v324;
                }
                while ( v321 != v48 );
                ___ZdaPv(v319);
                v16 = v382;
                v284 = v383;
                v8 = v398;
                v48 = v386;
                v232 = v412;
                v286 = v433;
              }
            }
            Mesh::setVertices(v16, v403, v232, v447, v286, v446, 1);
            if ( v415 == 2 )
              v352 = 5123;
            else
              v352 = 5125;
            if ( v415 == 1 )
              v353 = 5121;
            else
              v353 = v352;
            Mesh::setIndices(v16, v380, v353, v410, v389, v48);
            if ( v414 )
              ___ZdaPv(v414);
            if ( v423 )
              ___ZdaPv(v423);
            if ( v232 )
              ___ZdaPv(v232);
            if ( v413 )
              ___ZdaPv(v413);
            ___ZdaPv(v410);
            if ( HIDWORD(v377) )
            {
              Mesh::addRef(v16);
              if ( v284 >> 61 )
                v354 = -1;
              else
                v354 = 8LL * v284;
              v355 = ___Znam(v354);
              v356 = v355;
              if ( v284 >= 1 )
                __memcpy(v355, a2, 8LL * v284);
              v357 = *(v8 + 56);
              v359 = *(v357 + 8);
              v358 = *(v357 + 16);
              if ( v359 < v358 )
              {
                *v359 = v356;
                *(v359 + 8) = v284;
                *(v359 + 16) = v16;
                *(v357 + 8) = v359 + 24;
                v360 = v440;
                if ( !v440 )
                  goto LABEL_440;
                goto LABEL_439;
              }
              v361 = *v357;
              v362 = v359 - *v357;
              v363 = 0xAAAAAAAAAAAAAAABLL * (v362 >> 3);
              v364 = 0xAAAAAAAAAAAAAAALL;
              if ( v363 + 1 > 0xAAAAAAAAAAAAAAALL )
                __abort();
              v365 = 0xAAAAAAAAAAAAAAABLL * ((v358 - v361) >> 3);
              if ( v365 > 0x555555555555554LL
                || ((v366 = 2 * v365, v366 >= v363 + 1) ? (v364 = v366) : (v364 = v363 + 1), v364) )
              {
                v367 = ___Znwm(24 * v364);
              }
              else
              {
                v367 = 0;
              }
              v368 = v367 + 8 * (v362 >> 3);
              v369 = v367 + 24 * v364;
              *v368 = v356;
              v370 = v368 + 24;
              *(v368 + 8) = v383;
              v371 = v368 - v362;
              *(v368 + 16) = v382;
              if ( v362 >= 1 )
                __memcpy((v368 - v362), v361, v362);
              *v357 = v371;
              *(v357 + 8) = v370;
              v16 = v382;
              *(v357 + 16) = v369;
              if ( v361 )
                ___ZdlPv(v361);
            }
            v360 = v440;
            if ( !v440 )
              goto LABEL_440;
            do
            {
LABEL_439:
              v372 = *v360;
              ___ZdlPv(v360);
              v360 = v372;
            }
            while ( v372 );
LABEL_440:
            v373 = v439[0];
            v439[0] = 0;
            if ( v373 )
              ___ZdlPv(v373);
            return v16;
          }
        }
        v285 = SLODWORD(v446[0]) * v403;
        v286 = ___Znam(v285);
        __memcpy(v286, v413, v285);
        v287 = 1;
        goto LABEL_378;
      }
    }
    v25 = a3 - v17;
    v26 = &a2[v17];
    do
    {
      v27 = *v26++;
      --v25;
      v18 += *(v27 + 60);
    }
    while ( v25 );
    goto LABEL_25;
  }
  while ( *(v11 + 8) != a3 )
  {
    v11 += 24;
    if ( v12 == v11 )
      goto LABEL_16;
  }
  return *(v11 + 16);
}
// 6B5740: conditional instruction was optimized away because x9.8!=0
// 6B5B9C: conditional instruction was optimized away because w5.4==1
// 6B5DD4: conditional instruction was optimized away because w6.4==4
// 6B6098: conditional instruction was optimized away because %var_414.4==1
// 6B6280: conditional instruction was optimized away because %var_354.4==2
// 6B46C0: variable 'v375' is possibly undefined
// 6B46C0: variable 'v376' is possibly undefined
// 6B46C0: variable 'v377' is possibly undefined
// 6B5310: variable 'v113' is possibly undefined
// 28: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17517;
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6468: using guessed type __int64 SCWFile::sm_sortingReferencePoint;
// 11F6470: using guessed type int dword_11F6470;

//----- (00000000006C5874) ----------------------------------------------------
__int64 __fastcall SCWFile::debugPrintHierarchy(__int64 result, __int64 a2)
{
  int v2; // w8
  __int128 v3; // q0
  __int128 v4; // q1
  __int64 v5; // x19
  __int64 v6; // x16
  __int64 v7; // x25
  unsigned int v8; // w26
  __int64 v9; // x8
  size_t v10; // x23
  char *v11; // x20
  char *v12; // x1
  unsigned __int64 v13; // x2
  _QWORD *v14; // x0
  _QWORD *v15; // x19
  const char *v16; // x20
  size_t v17; // x0
  __int64 *v18; // x19
  __int64 v19; // x0
  unsigned __int8 v20; // w20
  size_t v21; // x20
  __int64 v22; // x9
  __int64 v23; // x25
  char *v24; // x19
  unsigned __int64 v25; // x2
  char *v26; // x1
  _QWORD *v27; // x0
  _QWORD *v28; // x0
  _QWORD *v29; // x23
  __int64 v30; // x26
  const char *v31; // x20
  size_t v32; // x0
  size_t v33; // x25
  char *v34; // x19
  bool v35; // zf
  char v36; // w8
  unsigned __int64 v37; // x9
  unsigned __int64 v38; // x1
  char *v39; // x8
  unsigned __int64 v40; // x9
  __int64 v41; // x8
  char *v42; // x20
  size_t v43; // x0
  unsigned __int64 v44; // x2
  char *v45; // x1
  __int64 *v46; // x19
  __int64 v47; // x0
  unsigned __int8 v48; // w20
  __int64 v49; // [xsp+8h] [xbp-178h]
  __int64 v50; // [xsp+10h] [xbp-170h]
  __int64 v51; // [xsp+20h] [xbp-160h]
  char v52; // [xsp+2Ch] [xbp-154h]
  unsigned __int64 v53; // [xsp+38h] [xbp-148h]
  __int128 v54; // [xsp+40h] [xbp-140h]
  __int128 v55; // [xsp+50h] [xbp-130h]
  __int64 v56; // [xsp+68h] [xbp-118h]
  unsigned int v57; // [xsp+70h] [xbp-110h]
  char v58; // [xsp+74h] [xbp-10Ch]
  size_t v59; // [xsp+78h] [xbp-108h]
  __int64 v60; // [xsp+88h] [xbp-F8h]
  __int64 v61; // [xsp+98h] [xbp-E8h]
  unsigned __int64 v62; // [xsp+A0h] [xbp-E0h] BYREF
  size_t v63; // [xsp+A8h] [xbp-D8h]
  void *v64; // [xsp+B0h] [xbp-D0h]
  __int64 v65; // [xsp+B8h] [xbp-C8h] BYREF
  size_t v66; // [xsp+C0h] [xbp-C0h]
  void *v67; // [xsp+C8h] [xbp-B8h]
  __int64 v68; // [xsp+D0h] [xbp-B0h] BYREF
  unsigned __int64 v69; // [xsp+D8h] [xbp-A8h]
  char *v70; // [xsp+E0h] [xbp-A0h]
  std::locale v71; // [xsp+E8h] [xbp-98h] BYREF
  _OWORD v72[2]; // [xsp+F0h] [xbp-90h]
  const char *v73; // [xsp+110h] [xbp-70h]
  std::locale v74; // [xsp+120h] [xbp-60h] BYREF

  v2 = *(result + 132);
  if ( v2 >= 1 )
  {
    *&v3 = "TYPE_CAMERA";
    *&v4 = "TYPE_GEOMETRY";
    v5 = result;
    v6 = 0;
    *(&v3 + 1) = "TYPE_CONTROLLER";
    *(&v4 + 1) = "TYPE_LIGHT";
    v54 = v4;
    v55 = v3;
    v49 = a2;
    v50 = result;
    do
    {
      v7 = *(*(v5 + 120) + 8 * v6);
      if ( *(v7 + 16) == a2 )
      {
        v51 = v6;
        if ( v7 )
        {
          v8 = 2;
          if ( a2 )
          {
            v9 = a2;
            do
            {
              v9 = *(v9 + 16);
              v8 += 2;
            }
            while ( v9 );
          }
          v10 = v8;
          v69 = 0;
          v70 = 0;
          v68 = 0;
          if ( v8 >= 0x17 )
          {
            v11 = ___Znwm((v8 + 16) & 0xFFFFFFF0);
            v58 = 0;
            v68 = (v8 + 16) & 0xFFFFFFF0 | 1LL;
            v69 = v8;
            v70 = v11;
          }
          else
          {
            LOBYTE(v68) = 2 * v8;
            v11 = &v68 + 1;
            v58 = 1;
          }
          __memset(v11, 32, v8);
        }
        else
        {
          v10 = 0;
          v8 = 0;
          v69 = 0;
          v70 = 0;
          v68 = 0;
          v58 = 1;
          v11 = &v68 + 1;
        }
        v11[v10] = 0;
        v59 = v10;
        if ( (v68 & 1) != 0 )
          v12 = v70;
        else
          v12 = &v68 + 1;
        if ( (v68 & 1) != 0 )
          v13 = v69;
        else
          v13 = v68 >> 1;
        v14 = std::__put_character_sequence<char,std::char_traits<char>>(std::cout, v12, v13);
        v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, "n ", 2);
        v16 = (v7 + 8);
        if ( *(v7 + 4) > 7 )
          v16 = *v16;
        v17 = __strlen(v16);
        v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, v17);
        ___ZNKSt6__ndk18ios_base6getlocEv(&v71, (v18 + *(*v18 - 24)));
        v19 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v71, &std::ctype<char>::id);
        v20 = (*(*v19 + 56LL))(v19, 10);
        ___ZNSt6__ndk16localeD1Ev(&v71);
        std::ostream::put(v18, v20);
        std::ostream::flush(v18);
        if ( (v68 & 1) != 0 )
          ___ZdlPv(v70);
        v21 = v10;
        if ( *(v7 + 36) >= 1 )
        {
          v53 = (v10 + 16) & 0xFFFFFFF0;
          v22 = 0;
          v52 = 2 * v8;
          v56 = v7;
          v57 = v8;
          while ( 1 )
          {
            v61 = v22;
            v23 = *(*(v7 + 24) + 8 * v22);
            v66 = 0;
            v67 = 0;
            v65 = 0;
            if ( (v58 & 1) == 0 )
              break;
            v24 = &v65 + 1;
            LOBYTE(v65) = v52;
            if ( v8 )
              goto LABEL_32;
LABEL_33:
            v24[v21] = 0;
            if ( (v65 & 1) != 0 )
              v25 = v66;
            else
              v25 = v65 >> 1;
            if ( (v65 & 1) != 0 )
              v26 = v67;
            else
              v26 = &v65 + 1;
            v27 = std::__put_character_sequence<char,std::char_traits<char>>(std::cout, v26, v25);
            v28 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "i ", 2);
            v73 = "TYPE_NODE";
            v29 = v28;
            v60 = v23;
            v72[1] = v54;
            v72[0] = v55;
            v30 = *(v23 + 8);
            v62 = 0;
            v63 = 0;
            v64 = 0;
            v31 = *(v72 + v30);
            v32 = __strlen(v31);
            if ( v32 >= 0xFFFFFFFFFFFFFFF0LL )
              __abort();
            v33 = v32;
            if ( v32 >= 0x17 )
            {
              v34 = ___Znwm((v32 + 16) & 0xFFFFFFFFFFFFFFF0LL);
              v62 = (v33 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
              v63 = v33;
              v64 = v34;
LABEL_44:
              __memcpy(v34, v31, v33);
              goto LABEL_45;
            }
            v34 = &v62 + 1;
            LOBYTE(v62) = 2 * v32;
            if ( v32 )
              goto LABEL_44;
LABEL_45:
            v34[v33] = 0;
            if ( v30 == 1 )
            {
              v36 = v62;
              v7 = v56;
              if ( (v62 & 1) != 0 )
              {
                v37 = v63;
                v38 = (v62 & 0xFFFFFFFFFFFFFFFELL) - 1;
              }
              else
              {
                v37 = v62 >> 1;
                v38 = 22;
              }
              v8 = v57;
              if ( v38 != v37 )
                goto LABEL_54;
LABEL_61:
              std::string::__grow_by_and_replace(&v62, v38, 1u, v38, v38, 0, 1u, " ");
LABEL_63:
              v41 = *(v60 + 16);
              v42 = (v41 + 8);
              if ( *(v41 + 4) > 7 )
                v42 = *v42;
              v43 = __strlen(v42);
              std::string::append(&v62, v42, v43);
              goto LABEL_66;
            }
            v35 = v30 == 2;
            v7 = v56;
            v8 = v57;
            if ( v35 )
            {
              v36 = v62;
              if ( (v62 & 1) != 0 )
              {
                v37 = v63;
                v38 = (v62 & 0xFFFFFFFFFFFFFFFELL) - 1;
                if ( v38 == v63 )
                  goto LABEL_61;
              }
              else
              {
                v37 = v62 >> 1;
                v38 = 22;
                if ( v37 == 22 )
                  goto LABEL_61;
              }
LABEL_54:
              v35 = (v36 & 1) == 0;
              v39 = &v62 + 1;
              if ( !v35 )
                v39 = v64;
              v39[v37] = 32;
              v40 = v37 + 1;
              if ( (v62 & 1) != 0 )
                v63 = v40;
              else
                LOBYTE(v62) = 2 * v40;
              v39[v40] = 0;
              goto LABEL_63;
            }
LABEL_66:
            if ( (v62 & 1) != 0 )
              v44 = v63;
            else
              v44 = v62 >> 1;
            if ( (v62 & 1) != 0 )
              v45 = v64;
            else
              v45 = &v62 + 1;
            v46 = std::__put_character_sequence<char,std::char_traits<char>>(v29, v45, v44);
            ___ZNKSt6__ndk18ios_base6getlocEv(&v74, (v46 + *(*v46 - 24)));
            v47 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v74, &std::ctype<char>::id);
            v48 = (*(*v47 + 56LL))(v47, 10);
            ___ZNSt6__ndk16localeD1Ev(&v74);
            std::ostream::put(v46, v48);
            std::ostream::flush(v46);
            if ( (v62 & 1) != 0 )
              ___ZdlPv(v64);
            v21 = v59;
            if ( (v65 & 1) != 0 )
              ___ZdlPv(v67);
            v22 = v61 + 1;
            if ( v61 + 1 >= *(v7 + 36) )
              goto LABEL_3;
          }
          v24 = ___Znwm(v53);
          v67 = v24;
          v65 = v53 | 1;
          v66 = v21;
LABEL_32:
          __memset(v24, 32, v21);
          goto LABEL_33;
        }
LABEL_3:
        v5 = v50;
        result = SCWFile::debugPrintHierarchy(v50, v7);
        v2 = *(v50 + 132);
        a2 = v49;
        v6 = v51;
      }
      ++v6;
    }
    while ( v6 < v2 );
  }
  return result;
}
// 1212340: using guessed type _OWORD std::cout[9];
// 1215888: using guessed type std::locale::id std::ctype<char>::id;

//----- (00000000006D8524) ----------------------------------------------------
__int64 __fastcall SCWFile::getMergedJoints(__int64 a1)
{
  __int64 v1; // x19

  v1 = a1 + 176;
  if ( !*(a1 + 188) )
    SCWFile::updateMergedJoints(a1);
  return v1;
}

//----- (00000000006DDA58) ----------------------------------------------------
__int64 __fastcall SCWFile::addFileReference(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // w19
  int v5; // w0
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x22
  int v9; // w8
  int v10; // w1
  __int64 v11; // x9
  int v13[4]; // [xsp+0h] [xbp-40h] BYREF
  int v14[4]; // [xsp+10h] [xbp-30h] BYREF

  if ( *a2 && !String::equals(a2, ".") )
  {
    String::String(v14, a2);
    if ( String::indexOf(v14, ".sc#") != -1 )
    {
      v5 = String::indexOf(v14, "#");
      String::substring(v14, 0, v5, v13);
      String::operator=(v14, v13);
      String::~String(v13);
    }
    LODWORD(v6) = *(a1 + 172);
    if ( v6 < 1 )
    {
LABEL_10:
      if ( v6 == *(a1 + 168) )
      {
        v9 = 2 * v6;
        if ( v9 )
          v10 = v9;
        else
          v10 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 160, v10);
        LODWORD(v6) = *(a1 + 172);
      }
      v11 = *(a1 + 160);
      *(a1 + 172) = v6 + 1;
      String::operator=(v11 + 16LL * v6, v14);
      v4 = 1;
    }
    else
    {
      v7 = 0;
      v8 = 0;
      while ( !String::equals(*(a1 + 160) + v7, v14) )
      {
        v6 = *(a1 + 172);
        ++v8;
        v7 += 16;
        if ( v8 >= v6 )
          goto LABEL_10;
      }
      v4 = 0;
    }
    String::~String(v14);
  }
  else
  {
    return 0;
  }
  return v4;
}

//----- (00000000006FA8D8) ----------------------------------------------------
__int64 __fastcall SCWFile::findNode(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v5; // x21
  char v6; // w0
  __int64 v7; // x8

  v2 = a1 + 144;
  v3 = *(a1 + 144);
  if ( !v3 )
    return 0;
  v5 = a1 + 144;
  do
  {
    v6 = String::operator<(v3 + 32, a2);
    if ( (v6 & 1) != 0 )
      v7 = 8;
    else
      v7 = 0;
    if ( (v6 & 1) == 0 )
      v5 = v3;
    v3 = *(v3 + v7);
  }
  while ( v3 );
  if ( v5 == v2 || (String::operator<(a2, v5 + 32) & 1) != 0 )
    return 0;
  else
    return *(v5 + 48);
}

//----- (000000000073D088) ----------------------------------------------------
__int64 __fastcall SCWFile::setHeader(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 16) = *a2;
  result = String::operator=(a1 + 32, a2 + 16);
  *(a1 + 48) = *(a2 + 32);
  return result;
}

//----- (0000000000761FE0) ----------------------------------------------------
void __fastcall SCWFile::addMaterial(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 84);
  if ( v2 != *(a1 + 80) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 72);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 72);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 84);
  }
  *(a1 + 72) = v10;
  *(a1 + 80) = v5;
LABEL_22:
  v24 = *(a1 + 72);
  *(a1 + 84) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007694A4) ----------------------------------------------------
__int64 __fastcall SCWFile::removeFileReference(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  int v6; // w8
  int v7; // w20
  int *v8; // x0
  int *v9; // x19
  _BYTE v11[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 172) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(a1 + 160) + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(a1 + 172) )
      return 0;
  }
  if ( v5 == -1 )
    return 0;
  String::String(v11, *(a1 + 160) + v4);
  v6 = *(a1 + 172);
  *(a1 + 172) = v6 - 1;
  if ( v6 - 1 > v5 )
  {
    v7 = ~v5 + v6;
    if ( v7 >= 1 )
    {
      v8 = (*(a1 + 160) + v4);
      do
      {
        v9 = v8 + 4;
        --v7;
        String::operator=(v8, v8 + 4);
        v8 = v9;
      }
      while ( v7 > 0 );
    }
  }
  String::~String(v11);
  return 1;
}

//----- (00000000007F8B70) ----------------------------------------------------
void __fastcall SCWFile::addCamera(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 100);
  if ( v2 != *(a1 + 96) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 88);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 88);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 100);
  }
  *(a1 + 88) = v10;
  *(a1 + 96) = v5;
LABEL_22:
  v24 = *(a1 + 88);
  *(a1 + 100) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008C6A20) ----------------------------------------------------
__int64 __fastcall SCWFile::getGeometry(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 116) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 104) + 8 * v4);
    if ( String::equals(v5, a2) )
      break;
    if ( ++v4 >= *(a1 + 116) )
      return 0;
  }
  return v5;
}

//----- (00000000008D92AC) ----------------------------------------------------
// Alternative name is '_ZN7SCWFileD1Ev'
void __fastcall SCWFile::~SCWFile(unsigned __int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v3; // x22
  __int64 v4; // x21
  __int64 v5; // x9
  void *v6; // x20
  __int64 v7; // x8
  void **v8; // x23
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x26
  void **v12; // x24
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  void **v17; // x25
  void *v18; // x0
  void ***v19; // x21
  void ****v20; // x27
  void **v21; // x20
  void **v22; // x26
  __int64 v23; // x21
  __int64 v24; // x9
  void *v25; // x20
  _QWORD **v26; // x20
  _QWORD *v27; // x1
  __int64 *v28; // x21
  __int64 *v29; // x9
  unsigned __int64 v30; // x10
  bool v31; // cf
  _BOOL4 v32; // w10
  __int64 *v33; // x9
  __int64 **v34; // x8
  __int64 v35; // x9
  __int64 *v36; // x10
  __int64 **v37; // t1
  __int64 v38; // x8
  __int64 v39; // x9
  void *v40; // x21
  __int64 v41; // x28
  __int64 v42; // x20
  __int64 v43; // x8
  __int64 v44; // x9
  void *v45; // x21
  __int64 v46; // x28
  __int64 v47; // x20
  __int64 v48; // x0

  v1 = *(a1 + 116);
  v3 = a1 + 104;
  if ( v1 >= 1 )
  {
    do
    {
      v4 = v1 - 1;
      v5 = *v3 + 8 * v1;
      v6 = *(v5 - 8);
      if ( v6 )
      {
        Geometry::~Geometry(*(v5 - 8));
        ___ZdlPv(v6);
      }
      v1 = v4;
    }
    while ( v4 > 0 );
  }
  v7 = *(a1 + 84);
  v8 = (a1 + 72);
  if ( v7 >= 1 )
  {
    do
    {
      v9 = v7 - 1;
      v10 = *(*v8 + v7 - 1);
      if ( v10 )
        (*(*v10 + 8LL))(v10);
      v7 = v9;
    }
    while ( v9 > 0 );
  }
  v11 = *(a1 + 100);
  v12 = (a1 + 88);
  if ( v11 >= 1 )
  {
    do
    {
      v13 = *v12 + 8 * v11;
      v14 = *(v13 - 8);
      --v11;
      if ( v14 )
      {
        v15 = String::operator=(*(v13 - 8), &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
        *(v14 + 32) = 1148846080;
        *(v14 + 16) = xmmword_B99F80;
        String::~String(v15);
        ___ZdlPv(v14);
      }
    }
    while ( v11 > 0 );
  }
  v16 = *(a1 + 132);
  v17 = (a1 + 120);
  if ( v16 >= 1 )
  {
    do
    {
      v23 = v16 - 1;
      v24 = *v17 + 8 * v16;
      v25 = *(v24 - 8);
      if ( v25 )
      {
        Node::~Node(*(v24 - 8));
        ___ZdlPv(v25);
      }
      v16 = v23;
    }
    while ( v23 > 0 );
  }
  v18 = *(a1 + 200);
  if ( v18 )
    ___ZdaPv(v18);
  v20 = (a1 + 56);
  v19 = *(a1 + 56);
  *(a1 + 200) = 0;
  if ( v19 )
  {
    v21 = *v19;
    v22 = v19[1];
    if ( *v19 == v22 )
    {
      if ( v21 )
      {
LABEL_22:
        v19[1] = v21;
        ___ZdlPv(v21);
      }
    }
    else
    {
      do
      {
        if ( *v21 )
          ___ZdaPv(*v21);
        Mesh::release(v21[2]);
        v21 += 3;
      }
      while ( v21 != v22 );
      v19 = *v20;
      if ( !*v20 )
        goto LABEL_33;
      v21 = *v19;
      if ( *v19 )
        goto LABEL_22;
    }
    ___ZdlPv(v19);
LABEL_33:
    *v20 = 0;
  }
  v26 = *(a1 + 64);
  if ( v26 )
  {
    std::__tree<std::__value_type<String,std::vector<Animation::Bone>>,std::__map_value_compare<String,std::__value_type<String,std::vector<Animation::Bone>>,std::less<String>,true>,std::allocator<std::__value_type<String,std::vector<Animation::Bone>>>>::destroy(
      *(a1 + 64),
      v26[1]);
    ___ZdlPv(v26);
  }
  *(a1 + 64) = 0;
  String::operator=(a1, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
  v27 = *(a1 + 144);
  *(a1 + 200) = 0;
  *(a1 + 208) = -1;
  *(a1 + 84) = 0;
  *(a1 + 100) = 0;
  *(a1 + 116) = 0;
  *(a1 + 132) = 0;
  std::__tree<std::__value_type<String,Node *>,std::__map_value_compare<String,std::__value_type<String,Node *>,std::less<String>,true>,std::allocator<std::__value_type<String,Node *>>>::destroy(
    a1 + 136,
    v27);
  *(a1 + 136) = a1 + 144;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 172) = 0;
  *(a1 + 188) = 0;
  *(a1 + 192) = 0;
  *v20 = 0;
  *(a1 + 64) = 0;
  ___ZNSt6__ndk115recursive_mutex4lockEv(&s_scwFiles);
  if ( off_11F7640 )
  {
    v28 = &off_11F7640;
    v29 = off_11F7640;
    do
    {
      v30 = v29[4];
      v31 = v30 >= a1;
      v32 = v30 < a1;
      if ( v31 )
        v28 = v29;
      v29 = v29[v32];
    }
    while ( v29 );
    if ( v28 != &off_11F7640 && v28[4] <= a1 )
    {
      v33 = v28[1];
      if ( v33 )
      {
        do
        {
          v34 = v33;
          v33 = *v33;
        }
        while ( v33 );
      }
      else
      {
        v35 = (v28 + 2);
        v34 = v28[2];
        if ( *v34 != v28 )
        {
          do
          {
            v36 = *v35;
            v37 = *(*v35 + 16LL);
            v35 = *v35 + 16LL;
            v34 = v37;
          }
          while ( *v37 != v36 );
        }
      }
      if ( qword_11F7638 == v28 )
        qword_11F7638 = v34;
      --qword_11F7648;
      std::__tree_remove<std::__tree_node_base<void *> *>(off_11F7640, v28);
      ___ZdlPv(v28);
    }
  }
  ___ZNSt6__ndk115recursive_mutex6unlockEv(&s_scwFiles);
  v38 = *(a1 + 176);
  if ( v38 )
  {
    v40 = (v38 - 8);
    v39 = *(v38 - 8);
    if ( v39 )
    {
      v41 = 16 * v39;
      v42 = v38 - 16;
      do
      {
        String::~String(v42 + v41);
        v41 -= 16;
      }
      while ( v41 );
    }
    ___ZdaPv(v40);
  }
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  v43 = *(a1 + 160);
  if ( v43 )
  {
    v45 = (v43 - 8);
    v44 = *(v43 - 8);
    if ( v44 )
    {
      v46 = 16 * v44;
      v47 = v43 - 16;
      do
      {
        String::~String(v47 + v46);
        v46 -= 16;
      }
      while ( v46 );
    }
    ___ZdaPv(v45);
  }
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  std::__tree<std::__value_type<String,Node *>,std::__map_value_compare<String,std::__value_type<String,Node *>,std::less<String>,true>,std::allocator<std::__value_type<String,Node *>>>::destroy(
    a1 + 136,
    *(a1 + 144));
  if ( *v17 )
    ___ZdaPv(*v17);
  *v17 = 0;
  *(a1 + 128) = 0;
  if ( *v3 )
    ___ZdaPv(*v3);
  *v3 = 0;
  *(v3 + 8) = 0;
  if ( *v12 )
    ___ZdaPv(*v12);
  *v12 = 0;
  *(a1 + 96) = 0;
  if ( *v8 )
    ___ZdaPv(*v8);
  *v8 = 0;
  *(a1 + 80) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  v48 = String::operator=(a1 + 32, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
  *(a1 + 48) = 0;
  String::~String(v48);
  String::~String(a1);
}
// B99F80: using guessed type __int128 xmmword_B99F80;
// 11F7638: using guessed type __int64 qword_11F7638;
// 11F7640: using guessed type _UNKNOWN *off_11F7640;
// 11F7648: using guessed type __int64 qword_11F7648;

//----- (0000000000967480) ----------------------------------------------------
__int64 __fastcall SCWFile::getMaterialAt(__int64 a1, int a2)
{
  return *(*(a1 + 72) + 8LL * a2);
}
