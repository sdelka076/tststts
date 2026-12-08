//
// Group: TextFieldWithLinks
// Total functions: 13
//

//----- (00000000001B1FD0) ----------------------------------------------------
__int64 __fastcall TextFieldWithLinks::replaceTextField(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 TextFieldByName; // x0
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x22
  int v9; // w8
  __int64 v10; // x1
  _QWORD *v11; // x21
  _BYTE *v12; // x0
  char *ExportName; // x1
  _QWORD v15[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v16[4]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v17[3]; // [xsp+28h] [xbp-48h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
  {
    String::format(v17, "Parent clip NULL when trying to find textfield: %s");
    Debugger::error(v17);
    v12 = v17;
LABEL_11:
    String::~String(v12);
    return 0;
  }
  TextFieldByName = MovieClip::getTextFieldByName(a1, a2);
  if ( !TextFieldByName )
  {
    if ( MovieClip::getExportName(a1) )
      ExportName = MovieClip::getExportName(a1);
    else
      ExportName = "<no-export-name>";
    String::String(v16, ExportName);
    String::format(v15, "Failed to find textfield: %s from: %s");
    Debugger::error(v15);
    String::~String(v15);
    v12 = v16;
    goto LABEL_11;
  }
  v6 = TextFieldByName;
  v7 = ___Znwm(0xF8u);
  TextField::TextField(v7, v6);
  *v7 = off_D25D10;
  *(v7 + 208) = 0u;
  *(v7 + 224) = 0u;
  *(v7 + 240) = 0;
  if ( !a3 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2419);
  *(v7 + 208) = a3;
  v8 = ___Znwm(0x68u);
  Sprite::Sprite(v8, 1);
  *(v8 + 96) = v7;
  *(v8 + 64) = 1;
  *v8 = off_D76208;
  *(v7 + 216) = v8;
  MovieClip::changeTimelineChild(a1, v6, v7);
  (*(*v6 + 8LL))(v6);
  v9 = *(v7 + 56);
  v10 = *(v7 + 216);
  *(v7 + 78) = 1;
  Sprite::addChildAt(a1, v10, v9 + 1);
  v11 = ___Znwm(0x10u);
  Rect::Rect(v11);
  DisplayObject::getBounds(v7, a1, v11, 0);
  Sprite::setHitArea(*(v7 + 216), v11);
  return v7;
}
// D25D10: using guessed type void (__fastcall *off_D25D10[2])(TextFieldWithLinks *__hidden this);
// D76208: using guessed type void (__fastcall *off_D76208[2])(TextFieldLinkHitDetector *__hidden this);

//----- (00000000002A8B60) ----------------------------------------------------
// Alternative name is '_ZN18TextFieldWithLinksC1EP9TextFieldP22ITextFieldLinkListener'
void __fastcall TextFieldWithLinks::TextFieldWithLinks(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x20

  TextField::TextField(a1, a2);
  *a1 = off_D25D10;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0;
  if ( !a3 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2419);
  *(a1 + 208) = a3;
  v5 = ___Znwm(0x68u);
  Sprite::Sprite(v5, 1);
  *(v5 + 96) = a1;
  *(v5 + 64) = 1;
  *v5 = off_D76208;
  *(a1 + 216) = v5;
}
// D25D10: using guessed type void (__fastcall *off_D25D10[2])(TextFieldWithLinks *__hidden this);
// D76208: using guessed type void (__fastcall *off_D76208[2])(TextFieldLinkHitDetector *__hidden this);

//----- (00000000002BEA20) ----------------------------------------------------
void __fastcall TextFieldWithLinks::~TextFieldWithLinks(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x0

  v2 = a1[27];
  *a1 = off_D25D10;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[28];
  a1[26] = 0;
  a1[27] = 0;
  a1[29] = v3;
  if ( v3 )
  {
    a1[29] = v3;
    ___ZdlPv(v3);
  }
  TextField::~TextField(a1);
  ___ZdlPv(a1);
}
// D25D10: using guessed type void (__fastcall *off_D25D10[2])(TextFieldWithLinks *__hidden this);

//----- (00000000002DE3C8) ----------------------------------------------------
__int64 __fastcall TextFieldWithLinks::getSourceTextCharacterIndex(__int64 a1, int a2)
{
  int v2; // w8
  int *v3; // x21
  unsigned int v5; // w19
  int v6; // w24
  unsigned int v7; // w0

  if ( a2 < 0 )
  {
    return -1;
  }
  else
  {
    v3 = (a1 + 144);
    v2 = *(a1 + 144);
    v5 = -1;
    if ( v2 > a2 && v2 >= 1 )
    {
      v5 = 0;
      v6 = 0;
      while ( 1 )
      {
        if ( String::indexOf(v3, "<c", v5) == v5 )
        {
          v7 = String::indexOf(v3, 62, v5 + 2);
          if ( (v7 & 0x80000000) == 0 )
          {
            v5 = v7;
            goto LABEL_6;
          }
        }
        else if ( String::indexOf(v3, "</c>", v5) == v5 )
        {
          v5 += 3;
          goto LABEL_6;
        }
        if ( v6 == a2 )
          return v5;
        ++v6;
LABEL_6:
        if ( ++v5 >= *v3 )
          return -1;
      }
    }
  }
  return v5;
}

//----- (00000000002E46F0) ----------------------------------------------------
void __fastcall TextFieldWithLinks::handleClickAt(__int64 a1, float a2, float a3)
{
  int CharacterIndexForPosition; // w20
  unsigned int *v5; // x8
  unsigned int *v6; // x9
  int v7[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+18h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  CharacterIndexForPosition = TextFieldWithLinks::getCharacterIndexForPosition(a1, a2, a3);
  String::String(v8);
  if ( (CharacterIndexForPosition & 0x80000000) == 0 && CharacterIndexForPosition < *(a1 + 144) )
  {
    String::substring((a1 + 144), CharacterIndexForPosition, CharacterIndexForPosition + 1, v7);
    String::operator=(v8, v7);
    String::~String(v7);
  }
  v5 = *(a1 + 224);
  v6 = *(a1 + 232);
  if ( v5 != v6 )
  {
    while ( v5[1] > CharacterIndexForPosition || CharacterIndexForPosition >= v5[2] )
    {
      v5 += 3;
      if ( v6 == v5 )
        goto LABEL_10;
    }
    (***(a1 + 208))(*(a1 + 208), *v5);
  }
LABEL_10:
  String::~String(v8);
}

//----- (000000000038CDAC) ----------------------------------------------------
void __fastcall TextFieldWithLinks::init(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 v4; // x1
  _QWORD *v6; // x21

  v2 = *(a1 + 56);
  v4 = *(a1 + 216);
  *(a1 + 78) = 1;
  Sprite::addChildAt(a2, v4, v2 + 1);
  v6 = ___Znwm(0x10u);
  Rect::Rect(v6);
  DisplayObject::getBounds(a1, a2, v6, 0);
  Sprite::setHitArea(*(a1 + 216), v6);
}

//----- (0000000000446A70) ----------------------------------------------------
__int64 __fastcall TextFieldWithLinks::addLinkByReplacingFirstPlaceholder(__int64 a1, int a2, _DWORD *a3, int *a4)
{
  char *v4; // x24
  int v9; // w0
  int v10; // w21
  int v11; // w0
  int v12; // w1
  int v13; // w8
  int v14; // w9
  __int64 v15; // x10
  __int64 v16; // x14
  unsigned __int64 v17; // x12
  __int64 v18; // x11
  int *v19; // x14
  __int64 v20; // x15
  int v21; // w17
  int v22; // w16
  int v24; // w12
  int v25; // w13
  _QWORD v26[2]; // [xsp+8h] [xbp-88h] BYREF
  int v27[4]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v28[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v29[16]; // [xsp+38h] [xbp-58h] BYREF
  __int64 v30; // [xsp+48h] [xbp-48h]

  v4 = (a1 + 144);
  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = String::indexOf((a1 + 144), a3);
  if ( v9 < 0 )
    return 0;
  v10 = v9;
  String::substring(v4, 0, v9, v29);
  String::substring(v4, *a3 + v10, v28);
  StringBuilder::StringBuilder(v27);
  StringBuilder::append(v27, v29);
  StringBuilder::append(v27, a4);
  StringBuilder::append(v27, v28);
  StringBuilder::toString(v27, v26);
  TextField::setText(a1, v26);
  String::~String(v26);
  v13 = *a4;
  v14 = *a4 - *a3;
  if ( *a4 == *a3 )
    goto LABEL_27;
  v16 = *(a1 + 224);
  v15 = *(a1 + 232);
  if ( v16 == v15 )
    goto LABEL_27;
  v17 = (v15 - v16 - 12) / 0xCuLL + 1;
  v18 = *(a1 + 224);
  if ( v17 < 3 )
    goto LABEL_25;
  v18 = v16 + 12 * (v17 & 0x3FFFFFFFFFFFFFFELL);
  v19 = (v16 + 20);
  v20 = v17 & 0x3FFFFFFFFFFFFFFELL;
  do
  {
    v21 = *(v19 - 4);
    v22 = *(v19 - 1);
    if ( v21 <= v10 )
    {
      if ( v22 <= v10 )
        goto LABEL_12;
    }
    else
    {
      v11 = v21 + v14;
      *(v19 - 4) = v21 + v14;
      if ( v22 <= v10 )
        goto LABEL_12;
    }
    v11 = v22 + v14;
    *(v19 - 1) = v22 + v14;
LABEL_12:
    if ( v21 > v10 )
      v11 = *(v19 - 3);
    if ( v22 <= v10 )
    {
      if ( v21 > v10 )
      {
LABEL_19:
        *(v19 - 3) = v11 + v14;
        if ( v22 <= v10 )
          goto LABEL_6;
        goto LABEL_20;
      }
    }
    else
    {
      v12 = *v19;
      if ( v21 > v10 )
        goto LABEL_19;
    }
    if ( v22 <= v10 )
      goto LABEL_6;
LABEL_20:
    *v19 = v12 + v14;
LABEL_6:
    v20 -= 2;
    v19 += 6;
  }
  while ( v20 );
  if ( v17 == (v17 & 0x3FFFFFFFFFFFFFFELL) )
    goto LABEL_27;
  do
  {
LABEL_25:
    v24 = *(v18 + 4);
    if ( v24 > v10 )
    {
      v25 = *(v18 + 8);
      *(v18 + 4) = v24 + v14;
      *(v18 + 8) = v25 + v14;
    }
    v18 += 12;
  }
  while ( v15 != v18 );
LABEL_27:
  TextFieldWithLinks::addLinkByIndices(a1, a2, v10, v13 + v10);
  StringBuilder::~StringBuilder(v27);
  String::~String(v28);
  String::~String(v29);
  return 1;
}
// 446C04: variable 'v11' is possibly undefined
// 446C14: variable 'v12' is possibly undefined

//----- (0000000000587230) ----------------------------------------------------
void __usercall TextFieldWithLinks::wrapWithColorTag(_QWORD *a1@<X8>, int a2, const char *a3)
{
  String::format(a1, "<c%x>%s</c>", a2, a3);
}

//----- (00000000005CD124) ----------------------------------------------------
// Alternative name is '_ZN18TextFieldWithLinksD1Ev'
double __fastcall TextFieldWithLinks::~TextFieldWithLinks(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x0

  v2 = a1[27];
  *a1 = off_D25D10;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[28];
  a1[26] = 0;
  a1[27] = 0;
  a1[29] = v3;
  if ( v3 )
  {
    a1[29] = v3;
    ___ZdlPv(v3);
  }
  return TextField::~TextField(a1);
}
// D25D10: using guessed type void (__fastcall *off_D25D10[2])(TextFieldWithLinks *__hidden this);

//----- (00000000008B82AC) ----------------------------------------------------
__int64 __fastcall TextFieldWithLinks::clearLinks(__int64 result)
{
  *(result + 232) = *(result + 224);
  return result;
}

//----- (00000000008CFCD0) ----------------------------------------------------
void __fastcall TextFieldWithLinks::addLinkByIndices(_QWORD *a1, int a2, int a3, int a4)
{
  unsigned __int64 v4; // x8
  char *v5; // x9
  _BYTE *v10; // x20
  signed __int64 v11; // x24
  unsigned __int64 v12; // x25
  __int64 v13; // x26
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x8
  __int64 v16; // x0
  _DWORD *v17; // x9
  __int64 v18; // x25
  _DWORD *v19; // x22
  char *v20; // x21

  v5 = a1[29];
  v4 = a1[30];
  if ( v5 >= v4 )
  {
    v10 = a1[28];
    v11 = v5 - v10;
    v12 = 0xAAAAAAAAAAAAAAABLL * ((v5 - v10) >> 2);
    v13 = 0x1555555555555555LL;
    if ( v12 + 1 > 0x1555555555555555LL )
      __abort();
    v14 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v10) >> 2);
    if ( v14 > 0xAAAAAAAAAAAAAA9LL || ((v15 = 2 * v14, v15 >= v12 + 1) ? (v13 = v15) : (v13 = v12 + 1), v13) )
      v16 = ___Znwm(12 * v13);
    else
      v16 = 0;
    v17 = (v16 + 12 * v12);
    v18 = v16 + 12 * v13;
    *v17 = a2;
    v17[1] = a3;
    v17[2] = a4;
    v19 = v17 + 3;
    v20 = v17 - v11;
    if ( v11 >= 1 )
      __memcpy(v17 - v11, v10, v11);
    a1[28] = v20;
    a1[29] = v19;
    a1[30] = v18;
    if ( v10 )
      ___ZdlPv(v10);
  }
  else
  {
    *v5 = a2;
    *(v5 + 1) = a3;
    *(v5 + 2) = a4;
    a1[29] = v5 + 12;
  }
}

//----- (00000000008DDFDC) ----------------------------------------------------
__int64 __fastcall TextFieldWithLinks::getCharacterIndexForPosition(__int64 a1, float a2, float a3)
{
  __int64 FontFormatter; // x20
  float v7; // s10
  float v8; // s1
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 v11; // x9
  __int64 v12; // x8
  unsigned __int64 v13; // x9
  float v14; // s0
  float v15; // s1
  float *i; // x10
  float v17; // s2
  float v18; // s2
  float v19; // w24
  int v20; // w8
  int *v21; // x19
  int v22; // t1
  __int64 result; // x0
  int v24; // w20
  int v25; // w25
  int v26; // w0
  float v27; // [xsp+0h] [xbp-60h] BYREF
  float v28; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v29; // [xsp+8h] [xbp-58h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  FontFormatter = *(a1 + 176);
  if ( !FontFormatter )
    FontFormatter = TextField::createFontFormatter(a1);
  v7 = *((*(*a1 + 200LL))(a1) + 324);
  v8 = 0.0;
  if ( *(a1 + 75) )
    v8 = 2.0;
  DisplayObject::localToGlobal(a1, &v28, &v27, 1, *(a1 + 116) + v8, *(a1 + 120) + v8);
  v10 = *(FontFormatter + 96);
  v9 = *(FontFormatter + 104);
  v11 = v9 - v10;
  if ( v9 == v10 )
    return 0xFFFFFFFFLL;
  v12 = 0;
  v13 = 0xF0F0F0F0F0F0F0F1LL * (v11 >> 2);
  v14 = (a2 - v28) * v7;
  v15 = (a3 - v27) * v7;
  for ( i = (v10 + 60); ; i += 17 )
  {
    v17 = *(i - 3);
    if ( v17 <= v14 && v14 < (*(i - 4) + v17) )
    {
      v18 = *(i - 2);
      if ( v18 <= v15 && v15 < (*(i - 8) + v18) )
        break;
    }
    if ( ++v12 >= v13 )
      return 0xFFFFFFFFLL;
  }
  v19 = *i;
  if ( (*i & 0x80000000) != 0 )
    return 0xFFFFFFFFLL;
  v22 = *(a1 + 144);
  v21 = (a1 + 144);
  v20 = v22;
  result = 0xFFFFFFFFLL;
  if ( v22 > SLODWORD(v19) && v20 >= 1 )
  {
    v24 = 0;
    v25 = 0;
    do
    {
      if ( String::indexOf(v21, "<c", v24) == v24 )
      {
        v26 = String::indexOf(v21, 62, v24 + 2);
        if ( (v26 & 0x80000000) == 0 )
        {
          v24 = v26;
          goto LABEL_19;
        }
      }
      else if ( String::indexOf(v21, "</c>", v24) == v24 )
      {
        v24 += 3;
        goto LABEL_19;
      }
      if ( v25 == LODWORD(v19) )
        return v24;
      ++v25;
LABEL_19:
      ++v24;
      result = 0xFFFFFFFFLL;
    }
    while ( v24 < *v21 );
  }
  return result;
}

//----- (0000000000914100) ----------------------------------------------------
__int64 __fastcall TextFieldWithLinks::addLinksByReplacingAllPlaceholders(__int64 a1, int a2, _DWORD *a3, int *a4)
{
  unsigned int v8; // w22

  v8 = -1;
  do
    ++v8;
  while ( (TextFieldWithLinks::addLinkByReplacingFirstPlaceholder(a1, a2, a3, a4) & 1) != 0 );
  return v8;
}
