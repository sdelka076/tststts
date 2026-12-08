//
// Group: DataIcon
// Total functions: 12
//

//----- (0000000000192810) ----------------------------------------------------
void __fastcall DataIcon::destructIconClip(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 104);
  if ( v1 )
  {
    MovieClip::~MovieClip(*(a1 + 104));
    ___ZdlPv(v1);
  }
  *(a1 + 104) = 0;
}

//----- (0000000000222CCC) ----------------------------------------------------
__int64 __fastcall DataIcon::getData(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000002D8A30) ----------------------------------------------------
void __fastcall DataIcon::setData(__int64 a1, __int64 a2)
{
  void *v4; // x21
  _DWORD *IconSWF; // x21
  _DWORD *IconExportName; // x0
  void *v7; // x0
  _QWORD *v8; // x0
  void *Name; // x0
  _QWORD v10[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+18h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 104);
  if ( v4 )
  {
    MovieClip::~MovieClip(*(a1 + 104));
    ___ZdlPv(v4);
  }
  *(a1 + 96) = a2;
  *(a1 + 104) = 0;
  if ( a2 )
  {
    IconSWF = LogicData::getIconSWF(a2);
    IconExportName = LogicData::getIconExportName(a2);
    if ( *IconSWF )
    {
      if ( *IconExportName )
      {
        DataIcon::setIconClip(a1, IconSWF, IconExportName);
        return;
      }
      Name = LogicData::getName(a2);
      operator+("data icon: export name is empty for ", Name, v10);
      Debugger::warning();
      v8 = v10;
    }
    else
    {
      v7 = LogicData::getName(a2);
      operator+("data icon: swf is empty for ", v7, v11);
      Debugger::warning();
      v8 = v11;
    }
    String::~String(v8);
  }
}

//----- (0000000000317C94) ----------------------------------------------------
// Alternative name is '_ZN8DataIconD1Ev'
double __fastcall DataIcon::~DataIcon(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = a1[13];
  *a1 = off_D286C0;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  a1[12] = 0;
  a1[13] = 0;
  v3 = String::operator=((a1 + 14), &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2025);
  String::~String(v3);
  return Sprite::~Sprite(a1);
}
// D286C0: using guessed type void (__fastcall *off_D286C0[2])(DataIcon *__hidden this);

//----- (000000000039AA38) ----------------------------------------------------
// Alternative name is '_ZN8DataIconC1EPK9LogicData'
void __fastcall DataIcon::DataIcon(_QWORD *a1, __int64 a2)
{
  Sprite::Sprite(a1);
  *a1 = off_D286C0;
  String::String(a1 + 14);
  a1[12] = 0;
  a1[13] = 0;
  String::operator=((a1 + 14), &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2025);
  DataIcon::setData(a1, a2);
}
// D286C0: using guessed type void (__fastcall *off_D286C0[2])(DataIcon *__hidden this);

//----- (00000000003A75D8) ----------------------------------------------------
// Alternative name is '_ZN8DataIconC1EPK9LogicDataRK6String'
void __fastcall DataIcon::DataIcon(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0

  Sprite::Sprite(a1);
  *a1 = off_D286C0;
  String::String(a1 + 14);
  a1[12] = 0;
  a1[13] = 0;
  v6 = String::operator=((a1 + 14), &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2025);
  String::operator=(v6, a3);
  DataIcon::setData(a1, a2);
}
// D286C0: using guessed type void (__fastcall *off_D286C0[2])(DataIcon *__hidden this);

//----- (00000000005EBC28) ----------------------------------------------------
void __fastcall DataIcon::replaceInstanceWithIcon(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  char *v10; // x1
  __int64 ChildByName; // x0
  __int64 v12; // x22
  int ChildIndex; // w21
  float v14; // s8
  float v15; // s0
  float v16; // s0
  __int64 v17; // x24
  float v18; // s0
  float v19; // s8
  float v20; // s9
  __int64 v21; // x0
  float v22; // s0
  long double v23; // q0
  float v24; // s8
  long double v25; // q0
  float v26; // s9
  float v27; // s8
  long double v28; // q0
  __int64 v29; // x0
  float v30; // s0
  long double v31; // q0
  float v32; // s8
  long double v33; // q0
  float v34; // s9
  float v35; // s8
  long double v36; // q0
  __int64 v37; // x23
  long double v38; // q0
  float v39; // s8
  long double Width; // q0
  __int64 v41; // x23
  float v42; // s8
  long double Height; // q0
  _QWORD v44[3]; // [xsp+8h] [xbp-68h] BYREF

  v44[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    if ( *(a3 + 4) >= 8 )
      v10 = *(a3 + 8);
    else
      v10 = (a3 + 8);
    ChildByName = MovieClip::getChildByName(a2, v10);
    if ( ChildByName )
    {
      v12 = ChildByName;
      ChildIndex = Sprite::getChildIndex(a2, ChildByName);
      v14 = DisplayObject::getX(v12);
      v15 = DisplayObject::getY(v12);
      DisplayObject::setPixelSnappedXY(a1, v14, v15);
      v16 = DisplayObject::setPixelSnappedXY(*(a1 + 104), 0.0, 0.0);
      if ( a5 == 2 )
      {
        v17 = *(a1 + 104);
        v18 = (*(*v12 + 96LL))(v12, v16);
        DisplayObject::setY(v17, v18 * 0.5);
      }
      switch ( a4 )
      {
        case 2:
          LODWORD(v19) = COERCE_UNSIGNED_INT128((*(*v12 + 64LL))(v12));
          LODWORD(v20) = COERCE_UNSIGNED_INT128((*(*v12 + 72LL))(v12));
          DisplayObject::setScaleX(*(a1 + 104), v19);
          v21 = *(a1 + 104);
          v22 = v20;
          goto LABEL_16;
        case 3:
          v37 = *(a1 + 104);
          v38 = (*(*v12 + 88LL))(v12);
          v39 = *&v38;
          Width = DisplayObject::getWidth(*(a1 + 104));
          DisplayObject::setScaleX(v37, v39 / *&Width);
          v41 = *(a1 + 104);
          v42 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v12 + 96LL))(v12)));
          Height = DisplayObject::getHeight(*(a1 + 104));
          v22 = v42 / *&Height;
          v21 = v41;
LABEL_16:
          DisplayObject::setScaleY(v21, v22);
          break;
        case 4:
          v23 = (*(*v12 + 88LL))(v12);
          v24 = *&v23;
          v25 = DisplayObject::getWidth(*(a1 + 104));
          v26 = v24 / *&v25;
          v27 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v12 + 96LL))(v12)));
          v28 = DisplayObject::getHeight(*(a1 + 104));
          v29 = *(a1 + 104);
          v30 = fminf(v26, v27 / *&v28);
          goto LABEL_14;
        case 5:
          v31 = (*(*v12 + 88LL))(v12);
          v32 = *&v31;
          v33 = DisplayObject::getWidth(*(a1 + 104));
          v34 = v32 / *&v33;
          v35 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v12 + 96LL))(v12)));
          v36 = DisplayObject::getHeight(*(a1 + 104));
          v29 = *(a1 + 104);
          v30 = fmaxf(v34, v35 / *&v36);
LABEL_14:
          DisplayObject::setScale(v29, v30);
          break;
        default:
          break;
      }
      Sprite::addChildAt(a2, a1, ChildIndex);
    }
    else
    {
      String::getFormatted("DataIcon::replaceInstanceWithIcon: instance name %s was not found", v44);
      Debugger::warning();
      String::~String(v44);
    }
  }
  else
  {
    Debugger::warning();
  }
}

//----- (0000000000604710) ----------------------------------------------------
void __fastcall DataIcon::replaceTimelineChildWithIcon(__int64 a1, __int64 a2, __int64 a3)
{
  char *v6; // x1
  __int64 ChildByName; // x0
  __int64 v8; // x22
  _QWORD v9[3]; // [xsp+8h] [xbp-48h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    if ( *(a3 + 4) >= 8 )
      v6 = *(a3 + 8);
    else
      v6 = (a3 + 8);
    ChildByName = MovieClip::getChildByName(a2, v6);
    if ( ChildByName )
    {
      v8 = ChildByName;
      MovieClip::changeTimelineChild(a2, ChildByName, a1);
      (*(*v8 + 8LL))(v8);
    }
    else
    {
      String::getFormatted("DataIcon::replaceInstanceWithIcon: instance name %s was not found", v9);
      Debugger::warning();
      String::~String(v9);
    }
  }
  else
  {
    Debugger::warning();
  }
}

//----- (00000000007024D4) ----------------------------------------------------
void __fastcall DataIcon::setIconClip(__int64 a1, __int64 a2, __int64 a3)
{
  void *v6; // x22
  _QWORD v7[3]; // [xsp+8h] [xbp-48h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 104);
  if ( v6 )
  {
    MovieClip::~MovieClip(*(a1 + 104));
    ___ZdlPv(v6);
  }
  *(a1 + 104) = 0;
  operator+(a3, (a1 + 112), v7);
  *(a1 + 104) = ResourceManager::getMovieClip(a2, v7);
  String::~String(v7);
  MovieClip::gotoAndPlayFrameIndex(*(a1 + 104), 0, -1);
  Sprite::addChild(a1, *(a1 + 104));
}

//----- (00000000007B6158) ----------------------------------------------------
void __fastcall DataIcon::~DataIcon(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = a1[13];
  *a1 = off_D286C0;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  a1[12] = 0;
  a1[13] = 0;
  v3 = String::operator=((a1 + 14), &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2025);
  String::~String(v3);
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D286C0: using guessed type void (__fastcall *off_D286C0[2])(DataIcon *__hidden this);

//----- (000000000088A08C) ----------------------------------------------------
__int64 __fastcall DataIcon::getIconClip(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000008BC458) ----------------------------------------------------
void __fastcall DataIcon::replaceTimelineChildWithIcon(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  char *v10; // x1
  __int64 ChildByName; // x0
  __int64 v12; // x21
  float v13; // s8
  float v14; // s0
  float v15; // s0
  __int64 v16; // x23
  float v17; // s0
  float v18; // s8
  float v19; // s9
  __int64 v20; // x0
  float v21; // s0
  long double v22; // q0
  float v23; // s8
  long double v24; // q0
  float v25; // s9
  float v26; // s8
  long double v27; // q0
  __int64 v28; // x0
  float v29; // s0
  long double v30; // q0
  float v31; // s8
  long double v32; // q0
  float v33; // s9
  float v34; // s8
  long double v35; // q0
  __int64 v36; // x22
  long double v37; // q0
  float v38; // s8
  long double v39; // q0
  float v40; // s9
  long double Width; // q0
  __int64 v42; // x22
  float v43; // s8
  float v44; // s9
  long double Height; // q0
  _QWORD v46[3]; // [xsp+8h] [xbp-68h] BYREF

  v46[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    if ( *(a3 + 4) >= 8 )
      v10 = *(a3 + 8);
    else
      v10 = (a3 + 8);
    ChildByName = MovieClip::getChildByName(a2, v10);
    if ( ChildByName )
    {
      v12 = ChildByName;
      v13 = DisplayObject::getX(ChildByName);
      v14 = DisplayObject::getY(v12);
      DisplayObject::setPixelSnappedXY(a1, v13, v14);
      v15 = DisplayObject::setPixelSnappedXY(*(a1 + 104), 0.0, 0.0);
      if ( a5 == 2 )
      {
        v16 = *(a1 + 104);
        v17 = (*(*v12 + 96LL))(v12, v15);
        DisplayObject::setY(v16, v17 * 0.5);
      }
      switch ( a4 )
      {
        case 2:
          LODWORD(v18) = COERCE_UNSIGNED_INT128((*(*v12 + 64LL))(v12));
          LODWORD(v19) = COERCE_UNSIGNED_INT128((*(*v12 + 72LL))(v12));
          DisplayObject::setScaleX(*(a1 + 104), v18);
          v20 = *(a1 + 104);
          v21 = v19;
          goto LABEL_16;
        case 3:
          v36 = *(a1 + 104);
          v37 = (*(*v12 + 88LL))(v12);
          v38 = *&v37;
          v39 = (*(*v12 + 64LL))(v12);
          v40 = *&v39;
          Width = DisplayObject::getWidth(*(a1 + 104));
          DisplayObject::setScaleX(v36, v38 / (*&Width * v40));
          v42 = *(a1 + 104);
          v43 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v12 + 96LL))(v12)));
          v44 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v12 + 72LL))(v12)));
          Height = DisplayObject::getHeight(*(a1 + 104));
          v21 = v43 / (*&Height * v44);
          v20 = v42;
LABEL_16:
          DisplayObject::setScaleY(v20, v21);
          break;
        case 4:
          v22 = (*(*v12 + 88LL))(v12);
          v23 = *&v22;
          v24 = DisplayObject::getWidth(*(a1 + 104));
          v25 = v23 / *&v24;
          v26 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v12 + 96LL))(v12)));
          v27 = DisplayObject::getHeight(*(a1 + 104));
          v28 = *(a1 + 104);
          v29 = fminf(v25, v26 / *&v27);
          goto LABEL_14;
        case 5:
          v30 = (*(*v12 + 88LL))(v12);
          v31 = *&v30;
          v32 = DisplayObject::getWidth(*(a1 + 104));
          v33 = v31 / *&v32;
          v34 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v12 + 96LL))(v12)));
          v35 = DisplayObject::getHeight(*(a1 + 104));
          v28 = *(a1 + 104);
          v29 = fmaxf(v33, v34 / *&v35);
LABEL_14:
          DisplayObject::setScale(v28, v29);
          break;
        default:
          break;
      }
      MovieClip::changeTimelineChild(a2, v12, a1);
      (*(*v12 + 8LL))(v12);
    }
    else
    {
      String::getFormatted("DataIcon::replaceInstanceWithIcon: instance name %s was not found", v46);
      Debugger::warning();
      String::~String(v46);
    }
  }
  else
  {
    Debugger::warning();
  }
}
