//
// Group: StatTable
// Total functions: 5
//

//----- (000000000023D4F0) ----------------------------------------------------
void __fastcall StatTable::~StatTable(_QWORD *a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x0

  v2 = a1[24];
  v3 = a1[25];
  *a1 = off_D4F0E0;
  v4 = v3 - v2;
  a1[12] = &off_D4F268;
  if ( (v4 >> 3) >= 1 )
  {
    v5 = (v4 >> 3) - 1LL;
    v6 = v2[v5];
    if ( !v6 )
      goto LABEL_4;
LABEL_3:
    (*(*v6 + 8LL))(v6);
LABEL_4:
    while ( v5-- >= 1 )
    {
      v6 = *(a1[24] + 8 * v5);
      if ( v6 )
        goto LABEL_3;
    }
    v2 = a1[24];
  }
  a1[25] = v2;
  *(a1 + 45) = 0;
  *(a1 + 46) = 0;
  if ( v2 )
  {
    a1[25] = v2;
    ___ZdlPv(v2);
  }
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D4F0E0: using guessed type void (__fastcall *off_D4F0E0[2])(StatTable *__hidden this);
// D4F268: using guessed type __int64 (__fastcall *off_D4F268)(GUIContainer *__hidden this);

//----- (0000000000250494) ----------------------------------------------------
// Alternative name is '_ZN9StatTableD1Ev'
double __fastcall StatTable::~StatTable(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x0

  v2 = *(a1 + 192);
  v3 = *(a1 + 200);
  *a1 = off_D4F0E0;
  v4 = v3 - v2;
  *(a1 + 96) = &off_D4F268;
  if ( (v4 >> 3) >= 1 )
  {
    v5 = (v4 >> 3) - 1LL;
    v6 = v2[v5];
    if ( !v6 )
      goto LABEL_4;
LABEL_3:
    (*(*v6 + 8LL))(v6);
LABEL_4:
    while ( v5-- >= 1 )
    {
      v6 = *(*(a1 + 192) + 8 * v5);
      if ( v6 )
        goto LABEL_3;
    }
    v2 = *(a1 + 192);
  }
  *(a1 + 200) = v2;
  *(a1 + 180) = 0;
  *(a1 + 184) = 0;
  if ( v2 )
  {
    *(a1 + 200) = v2;
    ___ZdlPv(v2);
  }
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D4F0E0: using guessed type void (__fastcall *off_D4F0E0[2])(StatTable *__hidden this);
// D4F268: using guessed type __int64 (__fastcall *off_D4F268)(GUIContainer *__hidden this);

//----- (00000000003AD720) ----------------------------------------------------
// Alternative name is '_ZN9StatTableC1Ev'
void __fastcall StatTable::StatTable(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v4; // [xsp+28h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "sc/ui.sc");
  String::String(v2, "header_entry");
  DropGUIContainer::DropGUIContainer(a1, v3, v2);
  String::~String(v2);
  String::~String(v3);
  *a1 = off_D4F0E0;
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 192) = 0;
  *(a1 + 180) = 0;
  *(a1 + 184) = 0;
  *(a1 + 96) = &off_D4F268;
}
// D4F0E0: using guessed type void (__fastcall *off_D4F0E0[2])(StatTable *__hidden this);
// D4F268: using guessed type __int64 (__fastcall *off_D4F268)(GUIContainer *__hidden this);

//----- (0000000000689FE8) ----------------------------------------------------
__int64 __fastcall StatTable::getTableHeight(__int64 a1)
{
  return (*(*a1 + 96LL))(a1);
}

//----- (000000000068D62C) ----------------------------------------------------
void __fastcall StatTable::add(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  float v5; // s8
  float v6; // s10
  float v7; // s8
  float v8; // s9
  float v9; // s10
  float v10; // s0
  int v11; // w8
  __int64 *v12; // x8
  __int64 *v13; // x9
  _BYTE *v14; // x21
  signed __int64 v15; // x22
  __int64 v16; // x24
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x25
  char *v20; // x23
  __int64 *v21; // x26
  _QWORD *v22; // x26

  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChild(MovieClip, a2);
  v5 = (*(*a2 + 88LL))(a2) * 0.5;
  v6 = *(a1 + 184);
  v7 = v5 + ((*(*a2 + 88LL))(a2) * v6);
  v8 = (*(*a2 + 96LL))(a2) * 0.5;
  v9 = *(a1 + 180);
  v10 = (*(*a2 + 96LL))(a2);
  DisplayObject::setPixelSnappedXY(a2, v7, v8 + (v10 * v9));
  v11 = *(a1 + 184);
  *(a1 + 184) = v11 + 1;
  if ( v11 >= 1 )
    *(a1 + 180) = (*(a1 + 180) + 1);
  v13 = *(a1 + 200);
  v12 = *(a1 + 208);
  if ( v13 != v12 )
  {
    *v13 = a2;
    *(a1 + 200) = v13 + 1;
    return;
  }
  v14 = *(a1 + 192);
  v15 = v13 - v14;
  v16 = (v13 - v14) >> 3;
  if ( (v16 + 1) >> 61 )
LABEL_13:
    __abort();
  v17 = v12 - v14;
  if ( (v17 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v19 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v18 = v17 >> 2;
    if ( v18 >= v16 + 1 )
      v19 = v18;
    else
      v19 = v16 + 1;
    if ( !v19 )
    {
      v20 = 0;
      goto LABEL_16;
    }
    if ( v19 >> 61 )
      goto LABEL_13;
  }
  v20 = ___Znwm(8 * v19);
LABEL_16:
  v21 = &v20[8 * v16];
  *v21 = a2;
  v22 = v21 + 1;
  if ( v15 >= 1 )
    __memcpy(v20, v14, v15);
  *(a1 + 192) = v20;
  *(a1 + 200) = v22;
  *(a1 + 208) = &v20[8 * v19];
  if ( v14 )
    ___ZdlPv(v14);
}
