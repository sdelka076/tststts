//
// Group: ImageSet
// Total functions: 15
//

//----- (0000000000213C70) ----------------------------------------------------
__int64 __fastcall ImageSet::getUnusedCount(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x14
  unsigned __int64 v3; // x10
  __int64 result; // x0
  __int64 v5; // x9
  int v6; // w11
  int v7; // w12
  unsigned __int8 *v8; // x14
  __int64 v9; // x15
  int v10; // w16
  int v11; // t1
  int v12; // w10

  v2 = *(a1 + 8);
  v1 = *(a1 + 16);
  if ( !(-1431655765 * ((v1 - v2) >> 4)) || v2 == v1 )
    return 0;
  v3 = (v1 - v2 - 48) / 0x30uLL + 1;
  if ( v3 < 2 )
  {
    LODWORD(result) = 0;
    v5 = v2;
    do
    {
LABEL_9:
      v12 = *(v5 + 24);
      v5 += 48;
      result = result + (v12 ^ 1);
    }
    while ( v1 != v5 );
    return result;
  }
  v6 = 0;
  v7 = 0;
  v5 = v2 + 48 * (v3 & 0xFFFFFFFFFFFFFFELL);
  v8 = (v2 + 72);
  v9 = v3 & 0xFFFFFFFFFFFFFFELL;
  do
  {
    v10 = *(v8 - 48);
    v11 = *v8;
    v8 += 96;
    v9 -= 2;
    v6 += v10 ^ 1;
    v7 += v11 ^ 1;
  }
  while ( v9 );
  result = (v7 + v6);
  if ( v3 != (v3 & 0xFFFFFFFFFFFFFFELL) )
    goto LABEL_9;
  return result;
}

//----- (000000000041D54C) ----------------------------------------------------
__int64 __fastcall ImageSet::contains(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 result; // x0

  v2 = *(a1 + 8);
  v3 = *(a1 + 16);
  if ( !(-1431655765 * ((v3 - v2) >> 4)) || v2 == v3 )
    return 0;
  while ( !String::equals(v2 + 8, a2) )
  {
    v2 += 48;
    if ( v3 == v2 )
      return 0;
  }
  result = 1;
  if ( !*(v2 + 24) )
    *(v2 + 24) = 1;
  return result;
}

//----- (0000000000458A20) ----------------------------------------------------
__int64 __fastcall ImageSet::getLoadingCount(__int64 a1)
{
  return (*(a1 + 40) - *(a1 + 32)) >> 4;
}

//----- (000000000048A3D4) ----------------------------------------------------
__int64 __fastcall ImageSet::isLoading(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x21

  v2 = *(a1 + 32);
  v3 = *(a1 + 40);
  if ( ((v3 - v2) & 0xFFFFFFFF0LL) == 0 || v2 == v3 )
    return 0;
  while ( !String::equals(v2, a2) )
  {
    v2 += 16;
    if ( v3 == v2 )
      return 0;
  }
  return 1;
}

//----- (000000000053B4E4) ----------------------------------------------------
void __fastcall ImageSet::loadMissing(__int64 a1)
{
  __int64 v1; // x20
  __int64 v2; // x21

  v1 = *(a1 + 32);
  v2 = *(a1 + 40);
  if ( ((v2 - v1) & 0xFFFFFFFF0LL) != 0 )
  {
    if ( v1 != v2 )
    {
      do
      {
        ImageSet::loadFile(a1, v1);
        v1 += 16;
      }
      while ( v2 != v1 );
      v1 = *(a1 + 32);
      v2 = *(a1 + 40);
    }
    if ( v2 != v1 )
    {
      do
      {
        v2 -= 16;
        String::~String(v2);
      }
      while ( v1 != v2 );
      *(a1 + 40) = v1;
    }
  }
}

//----- (00000000005767A8) ----------------------------------------------------
// Alternative name is '_ZN8ImageSetD1Ev'
void __fastcall ImageSet::~ImageSet(__int64 a1)
{
  __int64 v1; // x20
  __int64 v2; // x21
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned __int64 v6; // x11
  __int64 v7; // x10
  _DWORD *v8; // x9
  __int64 v9; // x13
  __int64 v10; // x8
  __int64 v11; // x22
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x21
  void *v15; // x22
  void *v16; // x0
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x21
  void *v20; // x0

  v2 = *(a1 + 32);
  v1 = *(a1 + 40);
  if ( v1 != v2 )
  {
    do
    {
      v1 -= 16;
      String::~String(v1);
    }
    while ( v2 != v1 );
    *(a1 + 40) = v2;
  }
  v5 = *(a1 + 8);
  v4 = *(a1 + 16);
  if ( -1431655765 * ((v4 - v5) >> 4) && v5 != v4 )
  {
    if ( *(a1 + 2) )
    {
      do
      {
        if ( !*(v5 + 24) )
        {
          *(v5 + 24) = 0;
          *(v5 + 28) = 0;
        }
        v5 += 48;
      }
      while ( v4 != v5 );
    }
    else
    {
      v6 = (v4 - v5 - 48) / 0x30uLL + 1;
      v7 = *(a1 + 8);
      if ( v6 < 2 )
        goto LABEL_36;
      v7 = v5 + 48 * (v6 & 0xFFFFFFFFFFFFFFELL);
      v8 = (v5 + 76);
      v9 = v6 & 0xFFFFFFFFFFFFFFELL;
      do
      {
        *(v8 - 52) = 0;
        *(v8 - 4) = 0;
        *(v8 - 12) = 0;
        *v8 = 0;
        v8 += 24;
        v9 -= 2;
      }
      while ( v9 );
      if ( v6 != (v6 & 0xFFFFFFFFFFFFFFELL) )
      {
LABEL_36:
        do
        {
          *(v7 + 24) = 0;
          *(v7 + 28) = 0;
          v7 += 48;
        }
        while ( v4 != v7 );
      }
    }
  }
  ImageSet::load(a1);
  v11 = *(a1 + 8);
  v10 = *(a1 + 16);
  *a1 = 0;
  *(a1 + 2) = 0;
  if ( v10 != v11 )
  {
    do
    {
      v12 = v10 - 48;
      String::~String(v10 - 40);
      v10 = v12;
    }
    while ( v11 != v12 );
  }
  v13 = *(a1 + 32);
  v14 = *(a1 + 40);
  *(a1 + 16) = v11;
  v15 = v13;
  if ( v14 != v13 )
  {
    do
    {
      v14 -= 16;
      String::~String(v14);
    }
    while ( v13 != v14 );
    v15 = *(a1 + 32);
  }
  *(a1 + 40) = v13;
  if ( v15 )
  {
    if ( v13 == v15 )
    {
      v16 = v15;
    }
    else
    {
      do
      {
        v13 -= 16;
        String::~String(v13);
      }
      while ( v15 != v13 );
      v16 = *(a1 + 32);
    }
    *(a1 + 40) = v15;
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 8);
  if ( v17 )
  {
    v18 = *(a1 + 16);
    if ( v18 == v17 )
    {
      v20 = *(a1 + 8);
    }
    else
    {
      do
      {
        v19 = v18 - 48;
        String::~String(v18 - 40);
        v18 = v19;
      }
      while ( v17 != v19 );
      v20 = *(a1 + 8);
    }
    *(a1 + 16) = v17;
    ___ZdlPv(v20);
  }
}

//----- (000000000058A688) ----------------------------------------------------
__int64 __fastcall ImageSet::release(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x21
  int v5; // w8
  int v6; // w9

  if ( *(result + 2) )
  {
    v2 = *(result + 8);
    v3 = *(result + 16);
    if ( -1431655765 * ((v3 - v2) >> 4) )
    {
      if ( v2 != v3 )
      {
        while ( 1 )
        {
          result = String::equals(v2 + 8, a2);
          if ( (result & 1) != 0 )
            break;
          v2 += 48;
          if ( v3 == v2 )
            return result;
        }
        v5 = *(v2 + 28);
        v6 = v5 - 1;
        if ( v5 >= 1 )
        {
          --v5;
          *(v2 + 28) = v6;
        }
        if ( !v5 )
        {
          if ( *(v2 + 24) )
            *(v2 + 24) = 0;
        }
      }
    }
  }
  return result;
}

//----- (0000000000596344) ----------------------------------------------------
void __fastcall ImageSet::unloadUnused(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x21
  void *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x20
  __int64 v7; // x23
  __int64 v8; // t1
  __int64 v9; // x8
  __int64 v10; // x22

  v2 = *(a1 + 8);
  v1 = *(a1 + 16);
  if ( -1431655765 * ((v1 - v2) >> 4) && v1 != v2 )
  {
    if ( *(v2 + 24) )
      goto LABEL_8;
    while ( 1 )
    {
      v4 = *v2;
      if ( *v2 )
      {
        GLImage::~GLImage(*v2);
        ___ZdlPv(v4);
        v1 = *(a1 + 16);
      }
      if ( v2 + 48 == v1 )
        break;
      v5 = v1 - 48;
      v6 = v2;
      do
      {
        v7 = v6;
        v8 = *(v6 + 48);
        v6 += 48;
        *v7 = v8;
        String::operator=((v7 + 8), (v7 + 56));
        v9 = *(v7 + 88);
        *(v7 + 24) = *(v7 + 72);
        *(v7 + 40) = v9;
      }
      while ( v5 != v6 );
      v1 = *(a1 + 16);
      if ( v1 != v6 )
        goto LABEL_19;
LABEL_20:
      *(a1 + 16) = v6;
      v1 = v6;
      if ( v6 == v2 )
        return;
      while ( *(v2 + 24) )
      {
LABEL_8:
        if ( !*(a1 + 2) || !*(v2 + 28) )
          *(v2 + 24) = 0;
        v2 += 48;
        if ( v1 == v2 )
          return;
      }
    }
    v6 = v2;
    do
    {
LABEL_19:
      v10 = v1 - 48;
      String::~String(v1 - 40);
      v1 = v10;
    }
    while ( v6 != v10 );
    goto LABEL_20;
  }
}

//----- (000000000062A394) ----------------------------------------------------
// Alternative name is '_ZN8ImageSetC1Ev'
long double __fastcall ImageSet::ImageSet(__int64 a1)
{
  long double result; // q0

  *a1 = 0;
  *(a1 + 2) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 16) = 0;
  *(a1 + 40) = 0;
  *&result = 0u;
  return result;
}

//----- (0000000000635918) ----------------------------------------------------
void __fastcall ImageSet::loadFile(__int64 a1, __int64 a2)
{
  char *v4; // x0
  char *v5; // x0
  char *v6; // x21
  int v7; // w9
  __int64 v8; // x8
  char *v9; // x11
  int v10; // w12
  int v11; // w13
  int v12; // w14
  int v13; // w15
  __int64 v14; // x22
  int v15; // w1
  int v16; // w2
  int v17; // w3
  __int64 v18; // x20
  __int128 v19; // q0
  __int64 v20; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v21[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v22[24]; // [xsp+18h] [xbp-58h]
  int v23; // [xsp+34h] [xbp-3Ch] BYREF
  int v24; // [xsp+38h] [xbp-38h] BYREF
  int v25; // [xsp+3Ch] [xbp-34h] BYREF

  v25 = 0;
  v23 = 0;
  v24 = 0;
  if ( *(a2 + 4) >= 8 )
    v4 = *(a2 + 8);
  else
    v4 = (a2 + 8);
  v5 = _stbi_load(v4, &v25, &v24, &v23, 4u);
  if ( v5 )
  {
    v6 = v5;
    if ( *(a1 + 1) )
    {
      if ( v23 == 4 )
      {
        v7 = 4 * v25 * v24;
        if ( v7 >= 1 )
        {
          v8 = 0;
          do
          {
            v9 = &v5[v8];
            v10 = v5[v8];
            v11 = v5[v8 + 3];
            v12 = v5[v8 + 1];
            v13 = v5[v8 + 2];
            v8 += 4;
            *v9 = v11 * v10 / 0xFFu;
            v9[1] = v11 * v12 / 0xFFu;
            v9[2] = v11 * v13 / 0xFFu;
          }
          while ( v8 < v7 );
        }
      }
    }
    v23 = 4;
    v14 = ___Znwm(0x28u);
    GLImage::GLImage(v14);
    v15 = v25;
    v17 = v23;
    v16 = v24;
    *(v14 + 1) = *(a1 + 1);
    *v14 = *a1;
    GLImage::create(v14, v15, v16, v17, v6, 1, 1);
    _stbi_image_free(v6);
    String::String(v21);
    v20 = v14;
    String::operator=(v21, a2);
    v22[0] = 1;
    *&v22[4] = 0;
    *&v22[8] = xmmword_B99840;
    v18 = *(a1 + 16);
    if ( v18 == *(a1 + 24) )
    {
      std::vector<ImageSet::Slot>::__push_back_slow_path<ImageSet::Slot const&>((a1 + 8), &v20);
    }
    else
    {
      *v18 = v20;
      String::String(v18 + 8, v21);
      v19 = *v22;
      *(v18 + 40) = *&v22[16];
      *(v18 + 24) = v19;
      *(a1 + 16) = v18 + 48;
    }
    String::~String(v21);
  }
}
// B99840: using guessed type __int128 xmmword_B99840;

//----- (00000000006ACB90) ----------------------------------------------------
void __fastcall ImageSet::add(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x21

  if ( *(a1 + 2) && (v4 = *(a1 + 32), v5 = *(a1 + 40), ((v5 - v4) & 0xFFFFFFFF0LL) != 0) && v4 != v5 )
  {
    while ( !String::equals(v4, a2) )
    {
      v4 += 16;
      if ( v5 == v4 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v6 = *(a1 + 40);
    if ( v6 == *(a1 + 48) )
    {
      std::vector<String>::__push_back_slow_path<String const&>((a1 + 32), a2);
    }
    else
    {
      String::String(*(a1 + 40), a2);
      *(a1 + 40) = v6 + 16;
    }
  }
}

//----- (00000000006F70B8) ----------------------------------------------------
void __fastcall ImageSet::matchAlreadyLoaded(_QWORD *a1)
{
  __int64 v1; // x20
  int *v2; // x21
  __int64 v4; // x22
  __int64 v5; // x24
  __int64 v6; // x8
  __int64 v7; // x22
  int *v8; // x22
  int *v9; // x0

  v1 = a1[4];
  v2 = a1[5];
  if ( ((v2 - v1) & 0xFFFFFFFF0LL) != 0 && v2 != v1 )
  {
    do
    {
      while ( 1 )
      {
        v4 = a1[1];
        v5 = a1[2];
        if ( v4 != v5 )
          break;
LABEL_4:
        v1 += 16;
        if ( v2 == v1 )
          return;
      }
      while ( !String::equals(v1, v4 + 8) )
      {
        v4 += 48;
        if ( v5 == v4 )
        {
          v2 = a1[5];
          goto LABEL_4;
        }
      }
      *(v4 + 24) = 1;
      v6 = a1[5];
      v7 = v1 + 16;
      if ( v1 + 16 == v6 )
      {
        v2 = v1;
      }
      else
      {
        v8 = (v6 - 16);
        v2 = v1;
        do
        {
          v9 = v2;
          v2 += 4;
          String::operator=(v9, v2);
        }
        while ( v8 != v2 );
        v7 = a1[5];
        if ( v7 == v2 )
          goto LABEL_16;
      }
      do
      {
        v7 -= 16;
        String::~String(v7);
      }
      while ( v2 != v7 );
LABEL_16:
      a1[5] = v2;
    }
    while ( v2 != v1 );
  }
}

//----- (00000000007BF78C) ----------------------------------------------------
void __fastcall ImageSet::clear(__int64 a1)
{
  __int64 v1; // x20
  __int64 v2; // x21
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned __int64 v6; // x11
  __int64 v7; // x10
  _DWORD *v8; // x9
  __int64 v9; // x13

  v2 = *(a1 + 32);
  v1 = *(a1 + 40);
  if ( v1 != v2 )
  {
    do
    {
      v1 -= 16;
      String::~String(v1);
    }
    while ( v2 != v1 );
    *(a1 + 40) = v2;
  }
  v5 = *(a1 + 8);
  v4 = *(a1 + 16);
  if ( -1431655765 * ((v4 - v5) >> 4) && v5 != v4 )
  {
    if ( *(a1 + 2) )
    {
      do
      {
        if ( !*(v5 + 24) )
        {
          *(v5 + 24) = 0;
          *(v5 + 28) = 0;
        }
        v5 += 48;
      }
      while ( v4 != v5 );
    }
    else
    {
      v6 = (v4 - v5 - 48) / 0x30uLL + 1;
      v7 = *(a1 + 8);
      if ( v6 < 2 )
        goto LABEL_18;
      v7 = v5 + 48 * (v6 & 0xFFFFFFFFFFFFFFELL);
      v8 = (v5 + 76);
      v9 = v6 & 0xFFFFFFFFFFFFFFELL;
      do
      {
        *(v8 - 52) = 0;
        *(v8 - 4) = 0;
        *(v8 - 12) = 0;
        *v8 = 0;
        v8 += 24;
        v9 -= 2;
      }
      while ( v9 );
      if ( v6 != (v6 & 0xFFFFFFFFFFFFFFELL) )
      {
LABEL_18:
        do
        {
          *(v7 + 24) = 0;
          *(v7 + 28) = 0;
          v7 += 48;
        }
        while ( v4 != v7 );
      }
    }
  }
}

//----- (0000000000879E84) ----------------------------------------------------
void __fastcall ImageSet::load(__int64 a1)
{
  int *v1; // x20
  __int64 v2; // x21
  __int64 v4; // x22
  __int64 v5; // x24
  __int64 v6; // x8
  __int64 v7; // x22
  int *v8; // x22
  int *v9; // x0
  __int64 v10; // x21
  int *v11; // x22

  v2 = *(a1 + 32);
  v1 = *(a1 + 40);
  if ( ((v1 - v2) & 0xFFFFFFFF0LL) != 0 && v1 != v2 )
  {
    do
    {
      while ( 1 )
      {
        v4 = *(a1 + 8);
        v5 = *(a1 + 16);
        if ( v4 != v5 )
          break;
LABEL_4:
        v2 += 16;
        if ( v1 == v2 )
          goto LABEL_17;
      }
      while ( !String::equals(v2, v4 + 8) )
      {
        v4 += 48;
        if ( v5 == v4 )
        {
          v1 = *(a1 + 40);
          goto LABEL_4;
        }
      }
      *(v4 + 24) = 1;
      v6 = *(a1 + 40);
      v7 = v2 + 16;
      if ( v2 + 16 == v6 )
      {
        v1 = v2;
      }
      else
      {
        v8 = (v6 - 16);
        v1 = v2;
        do
        {
          v9 = v1;
          v1 += 4;
          String::operator=(v9, v1);
        }
        while ( v8 != v1 );
        v7 = *(a1 + 40);
        if ( v7 == v1 )
          goto LABEL_16;
      }
      do
      {
        v7 -= 16;
        String::~String(v7);
      }
      while ( v1 != v7 );
LABEL_16:
      *(a1 + 40) = v1;
    }
    while ( v1 != v2 );
  }
LABEL_17:
  if ( !*(a1 + 2) )
  {
    ImageSet::unloadUnused(a1);
    v1 = *(a1 + 40);
  }
  v10 = *(a1 + 32);
  if ( ((v1 - v10) & 0xFFFFFFFF0LL) != 0 )
  {
    if ( v10 == v1 )
    {
      v11 = v1;
    }
    else
    {
      do
      {
        ImageSet::loadFile(a1, v10);
        v10 += 16;
      }
      while ( v1 != v10 );
      v11 = *(a1 + 32);
      v1 = *(a1 + 40);
      v10 = v11;
    }
    if ( v1 != v10 )
    {
      while ( v11 != v1 )
      {
        v1 -= 4;
        String::~String(v1);
      }
      *(a1 + 40) = v11;
    }
  }
}

//----- (00000000009639FC) ----------------------------------------------------
__int64 __fastcall ImageSet::get(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  __int64 v4; // x23
  __int64 v5; // x24

  v4 = *(a1 + 8);
  v5 = *(a1 + 16);
  if ( !(-1431655765 * ((v5 - v4) >> 4)) )
    return 0;
  if ( v4 == v5 )
  {
LABEL_5:
    *a4 = 0;
    return 0;
  }
  while ( !String::equals(v4 + 8, a2) )
  {
    v4 += 48;
    if ( v5 == v4 )
      goto LABEL_5;
  }
  *a3 = *(v4 + 32);
  a3[1] = *(v4 + 36);
  a3[2] = *(v4 + 40);
  a3[3] = *(v4 + 44);
  *a4 = *v4;
  if ( *(v4 + 24) )
  {
    if ( *(a1 + 2) )
    {
LABEL_9:
      ++*(v4 + 28);
      return 1;
    }
  }
  else
  {
    *(v4 + 24) = 1;
    if ( *(a1 + 2) )
      goto LABEL_9;
  }
  return 1;
}
