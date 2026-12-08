//
// Group: stdvectorString
// Total functions: 6
//

//----- (00000000009A3E50) ----------------------------------------------------
void __fastcall std::vector<String>::reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // x19
  char *v3; // x20
  __int64 v4; // x22
  __int64 v6; // x0
  char *v7; // x24
  __int64 v8; // x23
  __int64 v9; // x22

  v2 = *a1;
  if ( a2 > (a1[2] - *a1) >> 4 )
  {
    if ( a2 >> 60 )
      __abort();
    v3 = a1[1];
    v4 = 16 * a2;
    v6 = ___Znwm(16 * a2);
    v7 = &v3[v6 - v2];
    v8 = v6 + v4;
    v9 = v7;
    if ( v3 != v2 )
    {
      do
      {
        v9 -= 16;
        v3 -= 16;
        String::String(v9, v3);
      }
      while ( v2 != v3 );
      v3 = *a1;
      v2 = a1[1];
    }
    *a1 = v9;
    a1[1] = v7;
    a1[2] = v8;
    if ( v2 != v3 )
    {
      do
      {
        v2 -= 16;
        String::~String(v2);
      }
      while ( v3 != v2 );
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (00000000009A6BE0) ----------------------------------------------------
void __fastcall std::vector<String>::assign<String*>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x22
  unsigned __int64 v5; // x24
  __int64 v7; // x21
  __int64 v9; // x23
  void *v10; // x0
  __int64 v11; // x8
  unsigned __int64 v12; // x26
  __int64 v13; // x23
  __int64 v14; // x25
  __int64 v15; // x21
  __int64 i; // x20
  unsigned __int64 v17; // x8

  v3 = a1[2];
  v4 = *a1;
  v5 = (a3 - a2) >> 4;
  v7 = a2;
  if ( v5 > (v3 - *a1) >> 4 )
  {
    if ( v4 )
    {
      v9 = a1[1];
      if ( v9 == v4 )
      {
        v10 = *a1;
      }
      else
      {
        do
        {
          v9 -= 16;
          String::~String(v9);
        }
        while ( v4 != v9 );
        v10 = *a1;
      }
      a1[1] = v4;
      ___ZdlPv(v10);
      v3 = 0;
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    if ( v5 >> 60 )
LABEL_24:
      __abort();
    if ( (v3 >> 4) > 0x7FFFFFFFFFFFFFELL )
    {
      v5 = 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v17 = v3 >> 3;
      if ( v17 >= v5 )
      {
        v5 = v17;
        if ( v17 >> 60 )
          goto LABEL_24;
      }
    }
    v4 = ___Znwm(16 * v5);
    *a1 = v4;
    a1[1] = v4;
    for ( a1[2] = v4 + 16 * v5; a3 != v7; v4 += 16 )
    {
      String::String(v4, v7);
      v7 += 16;
    }
    goto LABEL_28;
  }
  v11 = a1[1] - v4;
  v12 = v11 >> 4;
  v13 = a2 + v11;
  if ( v5 <= v11 >> 4 )
    v14 = a3;
  else
    v14 = a2 + v11;
  if ( v14 != a2 )
  {
    do
    {
      String::operator=(v4, v7);
      v7 += 16;
      v4 += 16;
    }
    while ( v14 != v7 );
  }
  if ( v5 <= v12 )
  {
    for ( i = a1[1]; v4 != i; String::~String(i) )
      i -= 16;
LABEL_28:
    a1[1] = v4;
    return;
  }
  v15 = a1[1];
  if ( v14 != a3 )
  {
    do
    {
      String::String(v15, v13);
      v13 += 16;
      v15 += 16;
    }
    while ( a3 != v13 );
  }
  a1[1] = v15;
}

//----- (00000000009E08D8) ----------------------------------------------------
void __fastcall std::vector<String>::__append(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x20
  __int64 v6; // x20
  __int64 v7; // x8
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x22
  _QWORD *v10; // x22
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x23
  __int64 v15; // x22
  unsigned __int64 v16; // x24
  _QWORD *v17; // x21
  __int64 v18; // x21
  __int64 v19; // x22
  void *v20; // x22

  v3 = a1[1];
  v2 = a1[2];
  if ( a2 > (v2 - v3) >> 4 )
  {
    v6 = (v3 - *a1) >> 4;
    if ( (v6 + a2) >> 60 )
      goto LABEL_9;
    v7 = v2 - *a1;
    if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
    {
      v9 = 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = v7 >> 3;
      if ( v8 >= v6 + a2 )
        v9 = v8;
      else
        v9 = v6 + a2;
      if ( !v9 )
      {
        v12 = 0;
LABEL_17:
        v13 = v12 + 16 * v6;
        v14 = v12 + 16 * v9;
        v15 = 16 * a2;
        v16 = v13 + 16 * a2;
        v17 = v13;
        do
        {
          String::String(v17);
          v15 -= 16;
          v17 += 2;
        }
        while ( v15 );
        v18 = *a1;
        v19 = a1[1];
        if ( v19 == *a1 )
        {
          v20 = *a1;
        }
        else
        {
          do
          {
            v13 -= 16;
            v19 -= 16;
            String::String(v13, v19);
          }
          while ( v18 != v19 );
          v20 = *a1;
          v18 = a1[1];
        }
        *a1 = v13;
        a1[1] = v16;
        a1[2] = v14;
        if ( v18 != v20 )
        {
          do
          {
            v18 -= 16;
            String::~String(v18);
          }
          while ( v20 != v18 );
        }
        if ( v20 )
          ___ZdlPv(v20);
        return;
      }
      if ( v9 >> 60 )
LABEL_9:
        __abort();
    }
    v12 = ___Znwm(16 * v9);
    goto LABEL_17;
  }
  if ( a2 )
  {
    v10 = &v3[2 * a2];
    v11 = 16 * a2;
    do
    {
      String::String(v3);
      v11 -= 16;
      v3 += 2;
    }
    while ( v11 );
    v3 = v10;
  }
  a1[1] = v3;
}

//----- (0000000000A1E108) ----------------------------------------------------
void __fastcall std::vector<String>::__emplace_back_slow_path<String>(__int64 *a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x23
  __int64 v11; // x20
  __int64 v12; // x22
  __int64 v13; // x24
  void *v14; // x22

  v2 = (a1[1] - *a1) >> 4;
  if ( (v2 + 1) >> 60 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(16 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 3;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = v8 + 16 * v2;
  v10 = v8 + 16 * v7;
  String::String(v9, a2);
  v11 = *a1;
  v12 = a1[1];
  v13 = v9 + 16;
  if ( v12 == *a1 )
  {
    v14 = *a1;
  }
  else
  {
    do
    {
      v9 -= 16;
      v12 -= 16;
      String::String(v9, v12);
    }
    while ( v11 != v12 );
    v14 = *a1;
    v11 = a1[1];
  }
  *a1 = v9;
  a1[1] = v13;
  a1[2] = v10;
  if ( v11 != v14 )
  {
    do
    {
      v11 -= 16;
      String::~String(v11);
    }
    while ( v14 != v11 );
  }
  if ( v14 )
    ___ZdlPv(v14);
}

//----- (0000000000A50688) ----------------------------------------------------
void __fastcall std::vector<String>::__push_back_slow_path<String>(__int64 *a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x23
  __int64 v11; // x20
  __int64 v12; // x22
  __int64 v13; // x24
  void *v14; // x22

  v2 = (a1[1] - *a1) >> 4;
  if ( (v2 + 1) >> 60 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(16 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 3;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = v8 + 16 * v2;
  v10 = v8 + 16 * v7;
  String::String(v9, a2);
  v11 = *a1;
  v12 = a1[1];
  v13 = v9 + 16;
  if ( v12 == *a1 )
  {
    v14 = *a1;
  }
  else
  {
    do
    {
      v9 -= 16;
      v12 -= 16;
      String::String(v9, v12);
    }
    while ( v11 != v12 );
    v14 = *a1;
    v11 = a1[1];
  }
  *a1 = v9;
  a1[1] = v13;
  a1[2] = v10;
  if ( v11 != v14 )
  {
    do
    {
      v11 -= 16;
      String::~String(v11);
    }
    while ( v14 != v11 );
  }
  if ( v14 )
    ___ZdlPv(v14);
}

//----- (0000000000A6EFC4) ----------------------------------------------------
void __fastcall std::vector<String>::__push_back_slow_path<String const&>(__int64 *a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x23
  __int64 v11; // x20
  __int64 v12; // x22
  __int64 v13; // x24
  void *v14; // x22

  v2 = (a1[1] - *a1) >> 4;
  if ( (v2 + 1) >> 60 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(16 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 3;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = v8 + 16 * v2;
  v10 = v8 + 16 * v7;
  String::String(v9, a2);
  v11 = *a1;
  v12 = a1[1];
  v13 = v9 + 16;
  if ( v12 == *a1 )
  {
    v14 = *a1;
  }
  else
  {
    do
    {
      v9 -= 16;
      v12 -= 16;
      String::String(v9, v12);
    }
    while ( v11 != v12 );
    v14 = *a1;
    v11 = a1[1];
  }
  *a1 = v9;
  a1[1] = v13;
  a1[2] = v10;
  if ( v11 != v14 )
  {
    do
    {
      v11 -= 16;
      String::~String(v11);
    }
    while ( v14 != v11 );
  }
  if ( v14 )
    ___ZdlPv(v14);
}
