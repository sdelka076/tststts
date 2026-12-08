//
// Group: BlingTextField
// Total functions: 19
//

//----- (00000000001B1A70) ----------------------------------------------------
void __fastcall BlingTextField::renderRange(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v5; // x8
  float v6; // s10
  __int64 v7; // x20
  __int64 v8; // x23
  _DWORD *v9; // x24
  float v10; // s11
  int v11; // w8
  float v12; // s1
  int v13; // w9
  float32x4_t v14; // q0
  float32x4_t i; // q0
  float v16; // s9
  float v17; // s0
  unsigned __int64 v18; // x10
  unsigned __int64 v19; // x11
  _BYTE *v20; // x16
  unsigned __int64 v21; // x0
  unsigned __int64 v22; // x9
  unsigned int v23; // w10
  __int64 v24; // x8

  if ( a4 == -1 )
  {
    a4 = *(a1 + 64);
    if ( a2 >= a3 )
      return;
  }
  else if ( a2 >= a3 )
  {
    return;
  }
  v5 = *(*(a1 + 176) + 96LL);
  if ( a4 == -10689 && *(a1 + 264) )
  {
    v6 = *(a1 + 224);
    v7 = *(a1 + 208);
    v8 = a3 - a2;
    v9 = (v5 + 68LL * a2 + 60);
    v10 = *(a1 + 244) * 0.1;
    if ( v7 )
      goto LABEL_12;
LABEL_14:
    for ( i = 0u; ; i = vmlaq_n_f32(v14, vsubq_f32(*(v7 + 16LL * ((v13 + 1) % v11)), v14), v12 - v13) )
    {
      *(v9 - 43) = vmuls_n_f32(255.0, i.n128_f32[0]);
      *(v9 - 42) = vmuls_lane_f32(255.0, i.n128_u64[0], 1);
      *(v9 - 41) = vmuls_lane_f32(255.0, i, 2);
      *(v9 - 44) = 1;
      --v8;
      *(v9 - 40) = vmuls_lane_f32(255.0, i, 3);
      v9 += 17;
      if ( !v8 )
        break;
      if ( !v7 )
        goto LABEL_14;
LABEL_12:
      v16 = -(v6 - (v10 * (*v9 - *(v9 - 6))));
      v17 = __fmodf(v16, 1.0);
      if ( v16 < 0.0 )
        v17 = __fmodf(v17 + 1.0, 1.0);
      v11 = *(a1 + 216);
      v12 = v17 * v11;
      v13 = v12 % v11;
      v14 = *(v7 + 16LL * v13);
    }
  }
  else
  {
    v18 = a3 - a2;
    v19 = a2;
    if ( v18 <= 1 )
      goto LABEL_19;
    v19 = (v18 & 0xFFFFFFFFFFFFFFFELL) + a2;
    v20 = (v5 + 68LL * a2 + 88);
    v21 = v18 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      *(v20 - 71) = HIBYTE(a4);
      *(v20 - 3) = HIBYTE(a4);
      *(v20 - 70) = BYTE2(a4);
      *(v20 - 2) = BYTE2(a4);
      *(v20 - 69) = BYTE1(a4);
      *(v20 - 1) = BYTE1(a4);
      *(v20 - 68) = a4;
      *v20 = a4;
      *(v20 - 72) = 1;
      *(v20 - 4) = 1;
      v21 -= 2LL;
      v20 += 136;
    }
    while ( v21 );
    if ( v18 != (v18 & 0xFFFFFFFFFFFFFFFELL) )
    {
LABEL_19:
      v22 = a3 - v19;
      v23 = bswap32(a4);
      v24 = v5 + 68 * v19 + 20;
      do
      {
        *(v24 - 3) = v23;
        *(v24 - 4) = 1;
        --v22;
        v24 += 68;
      }
      while ( v22 );
    }
  }
}

//----- (000000000022DD1C) ----------------------------------------------------
void __fastcall BlingTextField::setParticlesEnabled(__int64 a1, char a2)
{
  *(a1 + 265) = a2 & 1;
  if ( (a2 & 1) != 0 )
    BlingTextField::initParticles(a1);
}

//----- (000000000024606C) ----------------------------------------------------
void __fastcall BlingTextField::initParticles(__int64 a1)
{
  _QWORD *v2; // x20
  int v3; // w25
  __int64 *v4; // x8
  DisplayObject *MovieClip; // x22
  __int64 v6; // x27
  int v7; // w28
  int v8; // w24
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x23
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  _BYTE v27[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v28[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v29; // [xsp+28h] [xbp-58h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 272) )
  {
    v2 = ___Znwm(0x10u);
    *v2 = 0;
    v2[1] = 8;
    *v2 = ___Znam(64);
    *(a1 + 272) = v2;
    v3 = 0;
    while ( 1 )
    {
      String::String(v28, "sc/effects.sc");
      String::String(v27, "Deco_small_glow2");
      MovieClip = StringTable::getMovieClip(v28, v27);
      String::~String(v27);
      String::~String(v28);
      Sprite::addChild(*(a1 + 48), MovieClip);
      MovieClip::stop(MovieClip);
      *(MovieClip + 8) = 0;
      v6 = *(a1 + 272);
      v7 = *(v6 + 12);
      if ( v7 != *(v6 + 8) )
        goto LABEL_4;
      v8 = 2 * v7 ? 2 * v7 : 5;
      if ( v7 >= v8 )
        goto LABEL_4;
      v9 = v8 >> 61 ? -1LL : 8LL * v8;
      v10 = ___Znam(v9);
      v11 = *v6;
      v12 = (v7 - 1);
      v13 = v10;
      if ( v7 >= 1 )
        break;
LABEL_23:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v7 = *(v6 + 12);
      }
      *v6 = v13;
      *(v6 + 8) = v8;
LABEL_4:
      v4 = *v6;
      ++v3;
      *(v6 + 12) = v7 + 1;
      v4[v7] = MovieClip;
      if ( v3 == 8 )
        return;
    }
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = v12;
      if ( v10 >= &v11[v17 + 1] || (v18 = v10 + v17 * 8 + 8 > v11, v15 = v7, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_22:
    v11 = *v6;
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000264718) ----------------------------------------------------
// Alternative name is '_ZN14BlingTextFieldD1Ev'
double __fastcall BlingTextField::~BlingTextField(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x22
  __int64 v4; // x20
  __int64 *v5; // x23
  __int64 v6; // x24
  __int64 v7; // x8
  void *v8; // x21

  *a1 = off_D296B0;
  v3 = a1 + 208;
  v2 = *(a1 + 208);
  if ( v2 )
    ___ZdaPv(v2);
  v4 = *(a1 + 272);
  v5 = (a1 + 272);
  *(a1 + 208) = 0;
  if ( v4 )
  {
    v6 = *(v4 + 12);
    if ( v6 < 1 )
      goto LABEL_17;
    do
    {
      v7 = *v4 + 8 * v6;
      v8 = *(v7 - 8);
      --v6;
      if ( v8 )
      {
        MovieClip::~MovieClip(*(v7 - 8));
        ___ZdlPv(v8);
        v4 = *v5;
      }
    }
    while ( v6 > 0 );
    if ( v4 )
    {
LABEL_17:
      if ( *v4 )
        ___ZdaPv(*v4);
      ___ZdlPv(v4);
    }
    *v5 = 0;
  }
  __asm { FMOV            V0.4S, #1.0 }
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 228) = _Q0;
  *(a1 + 244) = 1065353216;
  *v5 = 0;
  *(a1 + 280) = 0;
  return TextField::~TextField(a1);
}
// D296B0: using guessed type void (__fastcall *off_D296B0[2])(BlingTextField *__hidden this);

//----- (0000000000356AD8) ----------------------------------------------------
__int64 __fastcall BlingTextField::getOriginalTextField(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // x0
  char *ExportName; // x1
  _BYTE *v7; // x0
  _QWORD v8[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v9[4]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v10[3]; // [xsp+28h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
  {
    if ( (a3 & 1) == 0 )
      return 0;
    String::format(v10, "Parent clip NULL when trying to find textfield: %s");
    Debugger::error(v10);
    v7 = v10;
LABEL_10:
    String::~String(v7);
    return 0;
  }
  result = MovieClip::getTextFieldByName(a1, a2);
  if ( !result && (a3 & 1) != 0 )
  {
    if ( MovieClip::getExportName(a1) )
      ExportName = MovieClip::getExportName(a1);
    else
      ExportName = "<no-export-name>";
    String::String(v9, ExportName);
    String::format(v8, "Failed to find textfield: %s from: %s");
    Debugger::error(v8);
    String::~String(v8);
    v7 = v9;
    goto LABEL_10;
  }
  return result;
}

//----- (0000000000407678) ----------------------------------------------------
void __usercall BlingTextField::formatName(__int64 a1@<X0>, char a2@<W1>, _QWORD *a3@<X8>)
{
  if ( (a2 & 1) != 0 )
    String::format(a3, "<c%x>%s</c>");
  else
    String::String(a3, a1);
}

//----- (0000000000418894) ----------------------------------------------------
void __fastcall BlingTextField::getInterpolatedColor(__int64 a1, float *a2, float a3)
{
  __int64 v3; // x21
  float v7; // s0
  int v8; // w8
  float v9; // s0
  int v10; // w9
  float *v11; // x10
  float *v12; // x8
  float v13; // s0

  v3 = *(a1 + 208);
  if ( v3 )
  {
    v7 = __fmodf(a3, 1.0);
    if ( a3 < 0.0 )
      v7 = __fmodf(v7 + 1.0, 1.0);
    v8 = *(a1 + 216);
    v9 = v7 * v8;
    v10 = v9 % v8;
    v11 = (v3 + 16LL * v10);
    v12 = (v3 + 16LL * ((v10 + 1) % v8));
    v13 = v9 - v10;
    *a2 = *v11 + ((*v12 - *v11) * v13);
    a2[1] = v11[1] + ((v12[1] - v11[1]) * v13);
    a2[2] = v11[2] + ((v12[2] - v11[2]) * v13);
    a2[3] = v11[3] + ((v12[3] - v11[3]) * v13);
  }
}

//----- (0000000000447970) ----------------------------------------------------
void __fastcall BlingTextField::~BlingTextField(void *a1)
{
  BlingTextField::~BlingTextField(a1);
  ___ZdlPv(a1);
}

//----- (000000000048D56C) ----------------------------------------------------
void __fastcall BlingTextField::initToReplace(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  *(a1 + 248) = a4;
  *(a1 + 264) = a5 & 1;
  *(a1 + 265) = a6 & 1;
  MovieClip::changeTimelineChild(a2, a3, a1);
  if ( a3 )
    (*(*a3 + 8LL))(a3);
  if ( *(a1 + 265) )
    BlingTextField::initParticles(a1);
}

//----- (000000000056520C) ----------------------------------------------------
_QWORD *__fastcall BlingTextField::spawnParticle(_QWORD *result, int a2)
{
  _QWORD *v2; // x8
  __int64 v3; // x19
  __int64 v5; // x20
  __int64 v6; // x23
  int v7; // w0
  float v8; // s9
  float *v9; // x21
  float v10; // s11
  float v11; // s10
  float v12; // s8
  float v13; // s11
  float v14; // s0
  int v15; // w8
  __int64 v16; // x9
  int v17; // w8
  _QWORD v18[3]; // [xsp+8h] [xbp-68h] BYREF

  v18[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 265) )
  {
    v2 = result[34];
    v3 = result;
    if ( v2 )
    {
      v5 = *(*v2 + 8LL * *(result + 70));
      v6 = *(result[22] + 96LL);
      *(v5 + 8) = 1;
      MovieClip::playOnce(v5);
      v7 = __rand();
      DisplayObject::setScale(v5, ((v7 % 100) * 0.0025) + 0.2);
      DisplayObject::setAlpha(v5, 0.0);
      v8 = *(Stage::sm_pInstance + 324);
      Rect::Rect(v18);
      DisplayObject::getBounds(v3, *(v5 + 48), v18, 0);
      v9 = (v6 + 68LL * a2);
      v10 = v9[13];
      v11 = *(v18 + 1);
      v12 = (v9[12] / v8) + *v18;
      v13 = v10 + ((frand() * 0.25) * v9[7]);
      v14 = frand();
      DisplayObject::setXY(v5, v12, ((v13 + ((v14 * 0.5) * v9[7])) / v8) + v11);
      v15 = *(v3 + 280);
      v16 = *(v3 + 272);
      *(v3 + 280) = v15 + 1;
      if ( v15 + 1 < *(v16 + 12) )
        v17 = v15 + 1;
      else
        v17 = 0;
      *(v3 + 280) = v17;
      return Rect::~Rect(v18);
    }
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000659704) ----------------------------------------------------
void __fastcall BlingTextField::refreshParameters(__int64 a1)
{
  __int64 v2; // x0
  int ColorCount; // w0
  __int64 v4; // x8
  int v5; // w20
  int v6; // w21
  float32x2_t v7; // d9
  uint32x2_t v8; // d10
  __int64 v9; // x8
  unsigned int Color; // w0
  int v11; // w26
  unsigned int v12; // w23
  __int64 v13; // x25
  float Speed; // s0
  __int64 v15; // x0
  float Scale; // s0

  v2 = *(a1 + 256);
  *(a1 + 216) = 0;
  if ( v2 )
  {
    ColorCount = LogicColorGradientData::getColorCount(v2);
    v4 = *(a1 + 256);
    if ( ColorCount >= 1 )
    {
      v5 = ColorCount;
      v6 = 0;
      v7.n64_u64[0] = vdup_n_s32(0x3B808081u).n64_u64[0];
      v8.n64_u64[0] = vneg_s32(0x800000010LL).n64_u64[0];
      do
      {
        Color = LogicColorGradientData::getColor(v4, v6);
        v11 = *(a1 + 220);
        v12 = Color;
        if ( !v11 )
        {
          v11 = 12;
          *(a1 + 220) = 12;
          *(a1 + 208) = ___Znam(192);
        }
        v13 = *(a1 + 216);
        if ( v13 < v11 )
        {
          *(a1 + 216) = v13 + 1;
          if ( (v13 & 0x80000000) != 0 )
            Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1528);
          v9 = *(a1 + 208) + 16 * v13;
          *v9 = HIBYTE(v12) * 0.0039216;
          *(v9 + 4) = vmul_f32(vcvt_f32_u32(vand_s8(vshl_u32(vdup_n_s32(v12), v8), 0xFF000000FFLL)), v7);
          *(v9 + 12) = v12 * 0.0039216;
        }
        v4 = *(a1 + 256);
        ++v6;
      }
      while ( v5 != v6 );
    }
    Speed = LogicColorGradientData::getSpeed(v4);
    v15 = *(a1 + 256);
    *(a1 + 240) = Speed;
    Scale = LogicColorGradientData::getScale(v15);
  }
  else
  {
    Scale = 1.0;
    *(a1 + 240) = 0;
  }
  *(a1 + 244) = Scale;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006639CC) ----------------------------------------------------
float32x2_t __fastcall BlingTextField::setInterpolateColor(__int64 a1, int a2, unsigned int a3)
{
  __int64 v6; // x8
  float32x2_t result; // d0

  if ( a2 < 0 || *(a1 + 216) <= a2 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1528);
  v6 = *(a1 + 208) + 16LL * a2;
  *v6 = HIBYTE(a3) * 0.0039216;
  result.n64_u64[0] = vmul_f32(
                        vcvt_f32_u32(vand_s8(vshl_u32(vdup_n_s32(a3), vneg_s32(0x800000010LL)), 0xFF000000FFLL)),
                        vdup_n_s32(0x3B808081u)).n64_u64[0];
  *(v6 + 4) = result;
  *(v6 + 12) = a3 * 0.0039216;
  return result;
}

//----- (00000000006BCB8C) ----------------------------------------------------
float32x2_t __fastcall BlingTextField::addInterpolateColor(__int64 a1, unsigned int a2)
{
  int v2; // w22
  float32x2_t result; // d0
  __int64 v6; // x21
  __int64 v7; // x8

  v2 = *(a1 + 220);
  if ( !v2 )
  {
    v2 = 12;
    *(a1 + 220) = 12;
    *(a1 + 208) = ___Znam(192);
  }
  v6 = *(a1 + 216);
  if ( v6 < v2 )
  {
    *(a1 + 216) = v6 + 1;
    if ( (v6 & 0x80000000) != 0 )
      Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1528);
    v7 = *(a1 + 208) + 16 * v6;
    *v7 = HIBYTE(a2) * 0.0039216;
    result.n64_u64[0] = vmul_f32(
                          vcvt_f32_u32(vand_s8(vshl_u32(vdup_n_s32(a2), vneg_s32(0x800000010LL)), 0xFF000000FFLL)),
                          vdup_n_s32(0x3B808081u)).n64_u64[0];
    *(v7 + 4) = result;
    *(v7 + 12) = a2 * 0.0039216;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006D789C) ----------------------------------------------------
bool __fastcall BlingTextField::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, float a5)
{
  unsigned __int64 v5; // x8
  int v11; // w23
  int v12; // w24
  unsigned __int64 v13; // x8
  float v14; // s0
  float v15; // s0
  __int64 v16; // x25
  __int64 v17; // x24
  float Alpha; // s0
  unsigned __int32 v19; // w8
  unsigned int v20; // w26
  unsigned int v21; // w3
  __int64 ModifierRange; // x0
  __int64 v23; // x23
  int v24; // w27
  float32x2_t *v25; // x0
  int v26; // w1
  int v27; // w25

  v5 = a1[22].n64_u64[0];
  if ( !v5 || !a1[26].n64_u64[0] )
    return TextField::render(a1, a2, a3, a4, a5);
  v11 = -252645135 * ((*(v5 + 104) - *(v5 + 96)) >> 2);
  v12 = -1;
  if ( a1[33].n64_u8[0] && v11 >= 1 )
  {
    if ( !a1[33].n64_u8[1] )
      goto LABEL_16;
    v13 = a1[34].n64_u64[0];
    if ( !v13 )
      goto LABEL_16;
    v14 = a1[35].n64_f32[1] + a5;
    a1[35].n64_f32[1] = v14;
    if ( *(v13 + 12) >= 1 )
    {
      v15 = 4.0;
      v16 = 0;
      do
      {
        v17 = *(*v13 + 8 * v16);
        if ( *(v17 + 69) >= 2u )
        {
          *(v17 + 8) = 0;
        }
        else if ( *(v17 + 8) )
        {
          Alpha = DisplayObject::getAlpha(*(*v13 + 8 * v16), v15);
          v15 = DisplayObject::setAlpha(v17, fminf(Alpha + (a5 * 4.0), 0.6));
          v13 = a1[34].n64_u64[0];
        }
        ++v16;
      }
      while ( v16 < *(v13 + 12) );
      v14 = a1[35].n64_f32[1];
    }
    if ( v14 >= (2.0 / v11) )
    {
      a1[35].n64_u32[1] = 0;
      v12 = __rand() % v11;
    }
    else
    {
LABEL_16:
      v12 = -1;
    }
  }
  v19 = a1[31].n64_u32[0];
  v20 = a1[8].n64_u32[0];
  a1[28].n64_f32[0] = a1[28].n64_f32[0] + (a1[30].n64_f32[0] * a5);
  if ( v19 == 1 )
  {
    ModifierRange = CachedFontFormatter::getModifierRange(a1[22].n64_i64[0]);
    if ( !ModifierRange )
      return TextField::render(a1, a2, a3, a4, a5);
    v23 = ModifierRange;
    v24 = 0;
    while ( 1 )
    {
      v27 = *(v23 + 4);
      BlingTextField::renderRange(a1, v24, v27, v20);
      if ( v20 != -10689 || v12 < 0 || v27 <= v24 )
        goto LABEL_29;
      if ( v12 >= v24 && v12 < v27 )
      {
        v25 = a1;
        v26 = v12;
      }
      else
      {
        if ( v12 >= v24 )
          goto LABEL_29;
        v26 = randRange(v24, v27 - 1);
        v25 = a1;
      }
      BlingTextField::spawnParticle(v25, v26);
      v12 = -1;
LABEL_29:
      v20 = *v23;
      v23 = *(v23 + 8);
      v24 = v27;
      if ( !v23 )
        return TextField::render(a1, a2, a3, a4, a5);
    }
  }
  if ( !v19 )
  {
    if ( a1[33].n64_u8[0] )
      v21 = -10689;
    else
      v21 = v20;
    BlingTextField::renderRange(a1, 0, v11, v21);
    if ( (v12 & 0x80000000) == 0 )
      BlingTextField::spawnParticle(a1, v12);
  }
  return TextField::render(a1, a2, a3, a4, a5);
}

//----- (00000000007E2148) ----------------------------------------------------
__int64 __fastcall BlingTextField::setBlingEnabled(__int64 result, char a2, char a3)
{
  *(result + 264) = a2 & 1;
  if ( (a3 & 1) != 0 )
  {
    *(result + 81) = a2 & 1;
    *(result + 136) = 0;
  }
  return result;
}

//----- (000000000088BB38) ----------------------------------------------------
void __fastcall BlingTextField::destroyParticles(__int64 a1)
{
  __int64 v1; // x20
  __int64 v2; // x22
  __int64 v4; // x8
  void *v5; // x21

  v1 = *(a1 + 272);
  if ( v1 )
  {
    v2 = *(v1 + 12);
    if ( v2 < 1 )
      goto LABEL_14;
    do
    {
      v4 = *v1 + 8 * v2;
      v5 = *(v4 - 8);
      --v2;
      if ( v5 )
      {
        MovieClip::~MovieClip(*(v4 - 8));
        ___ZdlPv(v5);
        v1 = *(a1 + 272);
      }
    }
    while ( v2 > 0 );
    if ( v1 )
    {
LABEL_14:
      if ( *v1 )
        ___ZdaPv(*v1);
      ___ZdlPv(v1);
    }
    *(a1 + 272) = 0;
  }
}

//----- (00000000008A8B14) ----------------------------------------------------
// Alternative name is '_ZN14BlingTextFieldC1EP9TextFieldPK22LogicColorGradientData'
void __fastcall BlingTextField::BlingTextField(__int64 a1, __int64 a2, __int64 a3)
{
  int ColorCount; // w0
  __int64 v11; // x8
  int v12; // w20
  int v13; // w21
  float32x2_t v14; // d9
  uint32x2_t v15; // d10
  __int64 v16; // x8
  unsigned int Color; // w0
  int v18; // w27
  unsigned int v19; // w23
  __int64 v20; // x26
  float Speed; // s0
  __int64 v22; // x0
  float Scale; // s0

  TextField::TextField(a1, a2);
  *a1 = off_D296B0;
  __asm { FMOV            V0.4S, #1.0 }
  *(a1 + 208) = 0;
  *(a1 + 244) = 1065353216;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  *(a1 + 228) = _Q0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 280) = 0;
  *(a1 + 78) = 1;
  *(a1 + 256) = a3;
  if ( a3 )
  {
    ColorCount = LogicColorGradientData::getColorCount(a3);
    v11 = *(a1 + 256);
    if ( ColorCount >= 1 )
    {
      v12 = ColorCount;
      v13 = 0;
      v14.n64_u64[0] = vdup_n_s32(0x3B808081u).n64_u64[0];
      v15.n64_u64[0] = vneg_s32(0x800000010LL).n64_u64[0];
      do
      {
        Color = LogicColorGradientData::getColor(v11, v13);
        v18 = *(a1 + 220);
        v19 = Color;
        if ( !v18 )
        {
          v18 = 12;
          *(a1 + 220) = 12;
          *(a1 + 208) = ___Znam(192);
        }
        v20 = *(a1 + 216);
        if ( v20 < v18 )
        {
          *(a1 + 216) = v20 + 1;
          if ( (v20 & 0x80000000) != 0 )
            Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1528);
          v16 = *(a1 + 208) + 16 * v20;
          *v16 = HIBYTE(v19) * 0.0039216;
          *(v16 + 4) = vmul_f32(vcvt_f32_u32(vand_s8(vshl_u32(vdup_n_s32(v19), v15), 0xFF000000FFLL)), v14);
          *(v16 + 12) = v19 * 0.0039216;
        }
        v11 = *(a1 + 256);
        ++v13;
      }
      while ( v12 != v13 );
    }
    Speed = LogicColorGradientData::getSpeed(v11);
    v22 = *(a1 + 256);
    *(a1 + 240) = Speed;
    Scale = LogicColorGradientData::getScale(v22);
  }
  else
  {
    Scale = 1.0;
    *(a1 + 240) = 0;
  }
  *(a1 + 244) = Scale;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D296B0: using guessed type void (__fastcall *off_D296B0[2])(BlingTextField *__hidden this);

//----- (0000000000921A68) ----------------------------------------------------
__int64 __fastcall BlingTextField::setGradient(__int64 *a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *a1;
  a1[32] = a2;
  return (*(v2 + 208))();
}

//----- (000000000094C644) ----------------------------------------------------
__int64 __fastcall BlingTextField::create(__int64 a1, __int64 a2, int a3, __int64 a4, char a5, char a6, char a7)
{
  __int64 OriginalTextField; // x0
  __int64 v13; // x22
  __int64 v14; // x19

  OriginalTextField = BlingTextField::getOriginalTextField(a1, a2, a7 & 1);
  if ( !OriginalTextField )
    return 0;
  v13 = OriginalTextField;
  v14 = ___Znwm(0x120u);
  BlingTextField::BlingTextField(v14, v13, a4);
  *(v14 + 248) = a3;
  *(v14 + 264) = a5 & 1;
  *(v14 + 265) = a6 & 1;
  MovieClip::changeTimelineChild(a1, v13, v14);
  (*(*v13 + 8LL))(v13);
  if ( *(v14 + 265) )
    BlingTextField::initParticles(v14);
  return v14;
}
