//
// Group: UILocalizedTextSetter
// Total functions: 5
//

//----- (0000000000510100) ----------------------------------------------------
void __fastcall UILocalizedTextSetter::setTextTo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x8
  char *v7; // x0
  void *String; // x0
  __int64 v9; // x24
  __int64 v10; // x25
  __int64 v11; // x8
  char *v12; // x1
  int v13; // [xsp+0h] [xbp-90h]
  _QWORD v14[2]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-78h] BYREF
  int v16[4]; // [xsp+28h] [xbp-68h] BYREF
  int v17[4]; // [xsp+38h] [xbp-58h] BYREF
  __int64 v18; // [xsp+48h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 8);
  v7 = (v6 + 8);
  if ( *(v6 + 4) > 7 )
    v7 = *v7;
  String = StringTable::getString(v7);
  String::String(v17, String);
  if ( *(a1 + 28) >= 1 )
  {
    v9 = 0;
    do
    {
      v10 = *(*(a1 + 16) + 8 * v9);
      v11 = *(v10 + 8);
      v12 = (v11 + 8);
      if ( *(v11 + 4) > 7 )
        v12 = *v12;
      String::String(v15, v12);
      (*(**(v10 + 16) + 16LL))(*(v10 + 16), a2);
      String::format(v14, "%i", v13);
      String::replace(v17, v15, v14, v16);
      String::operator=(v17, v16);
      String::~String(v16);
      String::~String(v14);
      String::~String(v15);
      ++v9;
    }
    while ( v9 < *(a1 + 28) );
  }
  TextField::setText(a3, v17);
  String::~String(v17);
}
// 5101A0: variable 'v13' is possibly undefined

//----- (00000000005EF038) ----------------------------------------------------
void __fastcall UILocalizedTextSetter::~UILocalizedTextSetter(void *a1)
{
  int v1; // w9
  void *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x12
  int v6; // w8
  __int64 v7; // x0
  unsigned __int64 v8; // x10
  int v9; // w9
  _QWORD *v10; // x11
  _OWORD *v11; // x12
  __int64 v12; // x14
  __int128 v13; // q1
  _QWORD *v14; // x10

  v1 = *(a1 + 7);
  *a1 = off_D2DD80;
  if ( v1 )
  {
    do
    {
      v5 = *(a1 + 2);
      v6 = v1 - 1;
      v7 = *v5;
      *(a1 + 7) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v8 = (v1 - 2) + 1LL;
        v9 = v1 - 1;
        v10 = v5;
        if ( v8 < 4 )
          goto LABEL_13;
        v9 = v6 - (v8 & 0xFFFFFFFC);
        v10 = &v5[v8 & 0x1FFFFFFFCLL];
        v11 = v5 + 2;
        v12 = v8 & 0x1FFFFFFFCLL;
        do
        {
          v13 = *(v11 + 8);
          v12 -= 4;
          *(v11 - 1) = *(v11 - 8);
          *v11 = v13;
          v11 += 2;
        }
        while ( v12 );
        if ( v8 != (v8 & 0x1FFFFFFFCLL) )
        {
LABEL_13:
          v14 = v10 + 1;
          do
          {
            --v9;
            *(v14 - 1) = *v14;
            ++v14;
          }
          while ( v9 > 0 );
        }
      }
      if ( v7 )
      {
        (*(*v7 + 8LL))(v7);
        v6 = *(a1 + 7);
      }
      v1 = v6;
    }
    while ( v6 );
  }
  v3 = *(a1 + 1);
  if ( v3 )
  {
    String::~String(*(a1 + 1));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 2);
  *(a1 + 1) = 0;
  if ( v4 )
    ___ZdaPv(v4);
  ___ZdlPv(a1);
}
// D2DD80: using guessed type void (__fastcall *off_D2DD80[2])(UILocalizedTextSetter *__hidden this);

//----- (00000000006C2210) ----------------------------------------------------
// Alternative name is '_ZN21UILocalizedTextSetterD1Ev'
void __fastcall UILocalizedTextSetter::~UILocalizedTextSetter(__int64 a1)
{
  int v1; // w9
  void *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x12
  int v6; // w8
  __int64 v7; // x0
  unsigned __int64 v8; // x10
  int v9; // w9
  _QWORD *v10; // x11
  _OWORD *v11; // x12
  __int64 v12; // x14
  __int128 v13; // q1
  _QWORD *v14; // x10

  v1 = *(a1 + 28);
  *a1 = off_D2DD80;
  if ( v1 )
  {
    do
    {
      v5 = *(a1 + 16);
      v6 = v1 - 1;
      v7 = *v5;
      *(a1 + 28) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v8 = (v1 - 2) + 1LL;
        v9 = v1 - 1;
        v10 = v5;
        if ( v8 < 4 )
          goto LABEL_13;
        v9 = v6 - (v8 & 0xFFFFFFFC);
        v10 = &v5[v8 & 0x1FFFFFFFCLL];
        v11 = v5 + 2;
        v12 = v8 & 0x1FFFFFFFCLL;
        do
        {
          v13 = *(v11 + 8);
          v12 -= 4;
          *(v11 - 1) = *(v11 - 8);
          *v11 = v13;
          v11 += 2;
        }
        while ( v12 );
        if ( v8 != (v8 & 0x1FFFFFFFCLL) )
        {
LABEL_13:
          v14 = v10 + 1;
          do
          {
            --v9;
            *(v14 - 1) = *v14;
            ++v14;
          }
          while ( v9 > 0 );
        }
      }
      if ( v7 )
      {
        (*(*v7 + 8LL))(v7);
        v6 = *(a1 + 28);
      }
      v1 = v6;
    }
    while ( v6 );
  }
  v3 = *(a1 + 8);
  if ( v3 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
}
// D2DD80: using guessed type void (__fastcall *off_D2DD80[2])(UILocalizedTextSetter *__hidden this);

//----- (000000000073B904) ----------------------------------------------------
__int64 __fastcall UILocalizedTextSetter::prm(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // x20
  __int64 v7; // x23
  int v8; // w22
  int v9; // w23
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  __int64 v28; // x8

  v6 = ___Znwm(0x18u);
  *v6 = off_D35980;
  v7 = ___Znwm(0x10u);
  String::String(v7, a2);
  v6[1] = v7;
  v6[2] = a3;
  v8 = *(a1 + 28);
  if ( v8 != *(a1 + 24) )
    goto LABEL_22;
  v9 = 2 * v8 ? 2 * v8 : 5;
  if ( v8 >= v9 )
    goto LABEL_22;
  if ( v9 >> 61 )
    v10 = -1;
  else
    v10 = 8LL * v9;
  v11 = ___Znam(v10);
  v12 = *(a1 + 16);
  v13 = (v8 - 1);
  v14 = v11;
  if ( v8 >= 1 )
  {
    v15 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v18 = 8 * v13 + 8;
      if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = v8, v17 = v11, !v19) )
      {
        v20 = v15 & 0x1FFFFFFFCLL;
        v21 = (v11 + 16);
        v16 = v8 - (v15 & 0xFFFFFFFC);
        v22 = &v12[v20];
        v17 = (v11 + v20 * 8);
        v23 = (v12 + 2);
        v24 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 4;
          v23 += 2;
          *(v21 - 1) = v25;
          *v21 = v26;
          v21 += 2;
        }
        while ( v24 );
        v12 = v22;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v16 = v8;
      v17 = v11;
    }
    do
    {
      v27 = *v12++;
      --v16;
      *v17++ = v27;
    }
    while ( v16 > 0 );
LABEL_18:
    v12 = *(a1 + 16);
  }
  if ( v12 )
  {
    ___ZdaPv(v12);
    v8 = *(a1 + 28);
  }
  *(a1 + 16) = v14;
  *(a1 + 24) = v9;
LABEL_22:
  v28 = *(a1 + 16);
  *(a1 + 28) = v8 + 1;
  *(v28 + 8LL * v8) = v6;
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D35980: using guessed type void (__fastcall *off_D35980[2])(UILocalizedTextParam *__hidden this);

//----- (000000000093D640) ----------------------------------------------------
// Alternative name is '_ZN21UILocalizedTextSetterC1ERK6String'
char *__fastcall UILocalizedTextSetter::UILocalizedTextSetter(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  char *result; // x0

  *a1 = off_D2DD80;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  v4 = ___Znwm(0x10u);
  result = String::String(v4, a2);
  a1[1] = v4;
  return result;
}
// D2DD80: using guessed type void (__fastcall *off_D2DD80[2])(UILocalizedTextSetter *__hidden this);
