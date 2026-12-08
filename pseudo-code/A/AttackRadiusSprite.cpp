//
// Group: AttackRadiusSprite
// Total functions: 12
//

//----- (00000000001C5044) ----------------------------------------------------
// Alternative name is '_ZN18AttackRadiusSpriteC1Efffff'
void __fastcall AttackRadiusSprite::AttackRadiusSprite(__int64 a1, float a2, float a3, float a4, float a5, float a6)
{
  __int64 DataLoader; // x0
  __int64 v13; // x20

  Sprite::Sprite(a1);
  *(a1 + 92) = 0;
  *(a1 + 96) = 0;
  *a1 = off_D5DF70;
  *(a1 + 100) = 1065353216;
  *(a1 + 104) = 0;
  *(a1 + 120) = 0u;
  *(a1 + 112) = 0;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0;
  DataLoader = ResourceManager::getDataLoader("image/range.png");
  if ( DataLoader )
  {
    v13 = DataLoader;
    ResourceDataLoader::wait(DataLoader);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *(a1 + 120) = *(*(v13 + 120) + 8LL);
  }
  if ( *(a1 + 92) != a2 || *(a1 + 96) != a3 || *(a1 + 100) != a4 || *(a1 + 104) != a5 || *(a1 + 108) != a6 )
  {
    *(a1 + 92) = a2;
    *(a1 + 96) = a3;
    *(a1 + 100) = a4;
    *(a1 + 104) = a5;
    *(a1 + 108) = a6;
    if ( a6 == 0.0 )
    {
      AttackRadiusSprite::initCircleShape(a1);
    }
    else if ( a2 <= 0.0 )
    {
      AttackRadiusSprite::initArcShape(a1);
    }
    else
    {
      AttackRadiusSprite::initTruncatedArcShape(a1);
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D5DF70: using guessed type void (__fastcall *off_D5DF70[2])(AttackRadiusSprite *__hidden this);

//----- (0000000000354ADC) ----------------------------------------------------
float __fastcall AttackRadiusSprite::setAimAngle(__int64 a1, float result)
{
  float v2; // s1

  if ( *(a1 + 104) != result )
  {
    v2 = *(a1 + 108);
    *(a1 + 104) = result;
    if ( v2 == 0.0 )
    {
      AttackRadiusSprite::initCircleShape(a1);
    }
    else if ( *(a1 + 92) <= 0.0 )
    {
      return AttackRadiusSprite::initArcShape(a1);
    }
    else
    {
      return AttackRadiusSprite::initTruncatedArcShape(a1);
    }
  }
  return result;
}

//----- (0000000000414994) ----------------------------------------------------
void __fastcall AttackRadiusSprite::~AttackRadiusSprite(void *a1)
{
  AttackRadiusSprite::~AttackRadiusSprite(a1);
  ___ZdlPv(a1);
}

//----- (0000000000541FBC) ----------------------------------------------------
float __fastcall AttackRadiusSprite::setConeAngle(__int64 a1, float result)
{
  if ( *(a1 + 108) != result )
  {
    *(a1 + 108) = result;
    if ( result == 0.0 )
    {
      AttackRadiusSprite::initCircleShape(a1);
    }
    else if ( *(a1 + 92) <= 0.0 )
    {
      return AttackRadiusSprite::initArcShape(a1);
    }
    else
    {
      return AttackRadiusSprite::initTruncatedArcShape(a1);
    }
  }
  return result;
}

//----- (00000000005665F4) ----------------------------------------------------
float __fastcall AttackRadiusSprite::initArcShape(__int64 a1)
{
  float v1; // s11
  float v2; // s13
  float v3; // s9
  float v5; // s12
  float v6; // s10
  float v7; // s1
  float v8; // s8
  float v9; // s0
  float v10; // s12
  float v11; // s14
  float v12; // s13
  float v13; // s0
  int v14; // w22
  float v15; // s0
  void *v16; // x0
  float v17; // s15
  float v18; // s10
  void *v19; // x20
  void *v20; // x21
  int v21; // w20
  void *v22; // x0
  __int64 v23; // x0
  void *v24; // x0
  void *v25; // x21
  float v26; // s8
  __int64 v27; // x21
  __int64 v28; // x1
  float v29; // s0
  float v30; // s2
  int v31; // w23
  int v32; // w21
  float v33; // s15
  int v34; // w24
  float v35; // s11
  float v36; // s12
  float v37; // s10
  float v38; // s11
  __int64 v39; // x20
  float v40; // s9
  float v41; // s12
  __int64 v42; // x22
  int v43; // w20
  int v44; // w21
  __int64 v45; // x21
  __int64 v46; // x21
  int v47; // w23
  __int64 v48; // x21
  int v49; // w20
  float v50; // s9
  float v51; // s0
  __int64 v52; // x21
  float v53; // s9
  float v54; // s0
  float v56; // [xsp+8h] [xbp-98h]
  float v57; // [xsp+Ch] [xbp-94h]
  float v58; // [xsp+10h] [xbp-90h]
  float v59; // [xsp+14h] [xbp-8Ch]
  float v60; // [xsp+14h] [xbp-8Ch]
  float v61; // [xsp+18h] [xbp-88h] BYREF
  float v62; // [xsp+1Ch] [xbp-84h] BYREF
  float v63; // [xsp+20h] [xbp-80h] BYREF
  float v64; // [xsp+24h] [xbp-7Ch] BYREF
  float cosx; // [xsp+28h] [xbp-78h] BYREF
  float sinx; // [xsp+2Ch] [xbp-74h] BYREF

  v1 = *(a1 + 108);
  v2 = *(a1 + 96);
  v3 = v1 * 0.5;
  v5 = *(*(a1 + 120) + 8LL);
  v6 = __sinf(v1 * 0.5);
  v7 = v5 * 0.5;
  v8 = fminf(v6 * v2, v5);
  v9 = ((v2 * 0.020833) * v1) + 0.99;
  v10 = truncf(v9);
  if ( v8 >= v7 )
    v11 = 1.0;
  else
    v11 = v8 / v7;
  v12 = v2 - v8;
  v59 = *(a1 + 104);
  if ( (v1 / v10) <= 0.098175 )
  {
    v56 = v1 / v10;
    v14 = v9;
  }
  else
  {
    v13 = (v1 * 10.186) + 0.99;
    v10 = truncf(v13);
    v14 = v13;
    v56 = v1 / v10;
  }
  v15 = __asinf(v8 / v12);
  v16 = *(a1 + 136);
  if ( v1 >= 1.5708 )
    v17 = v8;
  else
    v17 = v8 / v6;
  if ( v17 <= v12 )
    v18 = v15;
  else
    v18 = v1 * 0.5;
  if ( v16 )
    ___ZdaPv(v16);
  v19 = *(a1 + 128);
  *(a1 + 136) = 0;
  if ( v19 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v19);
    ___ZdlPv(v19);
  }
  v20 = *(a1 + 144);
  v21 = 2 * v14 + 6;
  *(a1 + 128) = 0;
  if ( v20 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v20);
    ___ZdlPv(v20);
  }
  v22 = *(a1 + 152);
  *(a1 + 144) = 0;
  if ( v22 )
    ___ZdaPv(v22);
  if ( is_mul_ok(v21, 0xCu) )
    v23 = 12LL * v21;
  else
    v23 = -1;
  *(a1 + 152) = 0;
  v24 = ___Znam(v23);
  v25 = v24;
  if ( 2 * v14 != -6 )
    __memset(v24, 0, 12 * ((12LL * v21 - 12) / 0xCuLL) + 12);
  v26 = fminf(v17, v12);
  *(a1 + 136) = v25;
  v27 = ___Znwm(0x18u);
  ShapeDrawBitmapCommand::ShapeDrawBitmapCommand(v27);
  v28 = *(a1 + 120);
  *(a1 + 128) = v27;
  ShapeDrawBitmapCommand::setTexture(v27, v28);
  ShapeDrawBitmapCommand::setData(*(a1 + 128), *(a1 + 136), v21);
  if ( v14 < 0 )
  {
    v43 = 0;
  }
  else
  {
    v29 = fminf(v18, v3);
    v30 = v59 - v3;
    v60 = 1.0 / v10;
    v31 = 0;
    v32 = 0;
    v33 = v30;
    v58 = v29 + v30;
    v34 = v14 + 1;
    v57 = v1 - (v29 + v29);
    do
    {
      v35 = *(a1 + 96);
      __sincosf(v33 + (v56 * v31), &sinx, &cosx);
      v36 = *(a1 + 100);
      v37 = v35 * cosx;
      v38 = (v35 * sinx) / v36;
      __sincosf(v58 + ((v57 * v31) * v60), &v64, &v63);
      v39 = *(a1 + 128);
      v40 = v63 * v12;
      v41 = (v64 * v12) / v36;
      ShapeDrawBitmapCommand::setXY(v39, v32, v37, v38);
      ShapeDrawBitmapCommand::setUV(v39, v32, 0.0, 0.0);
      v42 = *(a1 + 128);
      v43 = v32 + 2;
      v44 = v32 + 1;
      ShapeDrawBitmapCommand::setXY(v42, v44, v40, v41);
      ShapeDrawBitmapCommand::setUV(v42, v44, 0.0, v11);
      ++v31;
      v32 = v43;
    }
    while ( v34 != v31 );
  }
  v45 = *(a1 + 128);
  ShapeDrawBitmapCommand::setXY(v45, v43, 0.0, 0.0);
  ShapeDrawBitmapCommand::setUV(v45, v43, 0.0, 0.0);
  v46 = *(a1 + 128);
  v47 = v43 + 2;
  __sincosf(*(a1 + 104), &v62, &v61);
  ShapeDrawBitmapCommand::setXY(v46, v43 | 1, v61 * v26, (v62 * v26) / *(a1 + 100));
  ShapeDrawBitmapCommand::setUV(v46, v43 | 1, 0.0, v11);
  v48 = *(a1 + 128);
  v49 = v43 + 3;
  v50 = ShapeDrawBitmapCommand::getX(v48, 0);
  v51 = ShapeDrawBitmapCommand::getY(*(a1 + 128), 0);
  ShapeDrawBitmapCommand::setXY(v48, v47, v50, v51);
  ShapeDrawBitmapCommand::setUV(v48, v47, 0.0, 0.0);
  v52 = *(a1 + 128);
  v53 = ShapeDrawBitmapCommand::getX(v52, 1);
  v54 = ShapeDrawBitmapCommand::getY(*(a1 + 128), 1);
  ShapeDrawBitmapCommand::setXY(v52, v49, v53, v54);
  return ShapeDrawBitmapCommand::setUV(v52, v49, 0.0, v11);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000592BCC) ----------------------------------------------------
void __fastcall AttackRadiusSprite::initCircleShape(__int64 a1)
{
  __int64 *v1; // x20
  void *v2; // x21
  __int64 v4; // x8
  float v5; // s1
  float v6; // s3
  float v7; // s1
  float v8; // s8
  void *v9; // x0
  void *v10; // x23
  void *v11; // x0
  __int64 v12; // x2
  float v13; // s0
  float v14; // s2
  float v15; // s0

  v1 = (a1 + 128);
  v2 = *(a1 + 128);
  v4 = *(a1 + 120);
  v5 = *(a1 + 96);
  v6 = v5 - *(v4 + 8);
  v7 = v5 * 0.5;
  if ( v6 <= v7 )
    v8 = v7;
  else
    v8 = *(v4 + 8);
  if ( v2 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(*(a1 + 128));
    ___ZdlPv(v2);
  }
  v9 = *(a1 + 136);
  *(a1 + 128) = 0;
  if ( v9 )
    ___ZdaPv(v9);
  v10 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v10 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v10);
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 152);
  *(a1 + 144) = 0;
  if ( v11 )
    ___ZdaPv(v11);
  v12 = *(a1 + 120);
  v13 = *(a1 + 96);
  v14 = *(a1 + 100);
  *(a1 + 152) = 0;
  createCircle((a1 + 136), v1, v12, v13, v8, v14);
  v15 = *(a1 + 92);
  if ( v15 > 0.0 )
    createCircle((a1 + 152), (a1 + 144), *(a1 + 120), v15, -v8, *(a1 + 100));
}

//----- (0000000000609890) ----------------------------------------------------
__int64 __fastcall AttackRadiusSprite::setDisabled(__int64 result, char a2)
{
  *(result + 112) = a2 & 1;
  return result;
}

//----- (00000000006FEB44) ----------------------------------------------------
float __fastcall AttackRadiusSprite::initTruncatedArcShape(__int64 a1)
{
  float v1; // s1
  float v2; // s2
  float v3; // s14
  float v4; // s3
  float v5; // s4
  float v6; // s7
  float v7; // s13
  float v8; // s15
  int v9; // w23
  float v10; // s4
  float v11; // s16
  float v12; // s5
  float v14; // s3
  int v15; // w22
  float v16; // s8
  float v17; // s9
  float v18; // s1
  float v19; // s12
  float v20; // s10
  float v21; // s11
  float v22; // s1
  void *v23; // x0
  void *v24; // x20
  int v25; // w24
  void *v26; // x21
  int v27; // w20
  void *v28; // x0
  __int64 v29; // x0
  void *v30; // x0
  void *v31; // x21
  float v32; // s8
  float v33; // s9
  float v34; // s10
  __int64 v35; // x21
  __int64 v36; // x1
  float v37; // s0
  int v38; // w24
  int v39; // w21
  float v40; // s15
  int v41; // w25
  float v42; // s12
  float v43; // s13
  float v44; // s11
  float v45; // s12
  __int64 v46; // x20
  float v47; // s10
  float v48; // s13
  __int64 v49; // x22
  float v50; // s0
  int v51; // w20
  int v52; // w21
  float v53; // s0
  float v54; // s2
  float v55; // s14
  float v56; // s15
  float v57; // s11
  float v58; // s12
  float v59; // s10
  float v60; // s11
  __int64 v61; // x21
  int v62; // w22
  float v63; // s9
  float v64; // s12
  float v65; // s0
  __int64 v66; // x21
  __int64 v68; // x21
  int v69; // w22
  float v70; // s9
  float v71; // s0
  __int64 v72; // x20
  float v73; // s9
  float v74; // s0
  float v76; // [xsp+10h] [xbp-C0h]
  float v77; // [xsp+14h] [xbp-BCh]
  float v78; // [xsp+18h] [xbp-B8h]
  float v79; // [xsp+1Ch] [xbp-B4h]
  float v80; // [xsp+20h] [xbp-B0h]
  float v81; // [xsp+24h] [xbp-ACh]
  float v82; // [xsp+28h] [xbp-A8h]
  float v83; // [xsp+2Ch] [xbp-A4h]
  float v84; // [xsp+2Ch] [xbp-A4h]
  float v85; // [xsp+30h] [xbp-A0h]
  float v86; // [xsp+34h] [xbp-9Ch]
  float v87; // [xsp+34h] [xbp-9Ch]
  float v88; // [xsp+38h] [xbp-98h] BYREF
  float v89; // [xsp+3Ch] [xbp-94h] BYREF
  float v90; // [xsp+40h] [xbp-90h] BYREF
  float v91; // [xsp+44h] [xbp-8Ch] BYREF
  float v92; // [xsp+48h] [xbp-88h] BYREF
  float v93; // [xsp+4Ch] [xbp-84h] BYREF
  float cosx; // [xsp+98h] [xbp-38h] BYREF
  float sinx; // [xsp+9Ch] [xbp-34h] BYREF

  v1 = *(a1 + 92);
  v2 = *(a1 + 96);
  v3 = *(a1 + 108);
  v4 = ((v3 * 0.020833) * v2) + 0.99;
  v5 = ((v3 * 0.020833) * v1) + 0.99;
  v6 = *(*(a1 + 120) + 8LL);
  v7 = fminf(fminf(v2 - v1, v1 * 6.2832) * 0.5, v6);
  v8 = 1.0;
  v86 = *(a1 + 104);
  v9 = v5;
  v10 = truncf(v5);
  v11 = v3 / truncf(v4);
  v12 = v7 / v6;
  if ( v7 >= v6 )
    v12 = 1.0;
  v81 = v3 / v10;
  if ( v11 <= 0.098175 )
  {
    v15 = v4;
  }
  else
  {
    v14 = (v3 * 10.186) + 0.99;
    v15 = v14;
    v11 = v3 / truncf(v14);
  }
  v16 = v2 - v7;
  v17 = v7 + v1;
  v77 = v11;
  v85 = v12;
  if ( v81 > 0.098175 )
  {
    v18 = (v3 * 10.186) + 0.99;
    v9 = v18;
    v81 = v3 / truncf(v18);
  }
  v19 = v3 * 0.5;
  v20 = __asinf(v7 / v16);
  v21 = __asinf(v7 / v17);
  if ( v3 < 1.5708 )
    v7 = v7 / __sinf(v19);
  v22 = v3 * 0.5;
  v80 = v3 * 0.5;
  v76 = v16;
  if ( v7 <= v16 )
  {
    if ( v7 <= v17 )
    {
      v22 = v21;
      v19 = v20;
      v16 = v17;
    }
    else
    {
      v22 = v3 * 0.5;
      v19 = v20;
      v16 = v7;
    }
  }
  v78 = v16;
  v79 = v22;
  v23 = *(a1 + 136);
  if ( v23 )
    ___ZdaPv(v23);
  v24 = *(a1 + 128);
  v25 = 2 * (v9 + v15);
  *(a1 + 136) = 0;
  if ( v24 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v24);
    ___ZdlPv(v24);
  }
  v26 = *(a1 + 144);
  v27 = v25 + 6;
  *(a1 + 128) = 0;
  if ( v26 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v26);
    ___ZdlPv(v26);
  }
  v28 = *(a1 + 152);
  *(a1 + 144) = 0;
  if ( v28 )
    ___ZdaPv(v28);
  if ( is_mul_ok(v27, 0xCu) )
    v29 = 12LL * v27;
  else
    v29 = -1;
  *(a1 + 152) = 0;
  v30 = ___Znam(v29);
  v31 = v30;
  if ( v25 != -6 )
    __memset(v30, 0, 12 * ((12LL * v27 - 12) / 0xCuLL) + 12);
  v32 = v3 * 0.5;
  v33 = 2.0;
  *(a1 + 136) = v31;
  v34 = v86 - v80;
  v35 = ___Znwm(0x18u);
  ShapeDrawBitmapCommand::ShapeDrawBitmapCommand(v35);
  v36 = *(a1 + 120);
  *(a1 + 128) = v35;
  ShapeDrawBitmapCommand::setTexture(v35, v36);
  ShapeDrawBitmapCommand::setData(*(a1 + 128), *(a1 + 136), v27);
  v87 = v86 - v80;
  if ( v15 < 0 )
  {
    v51 = 0;
  }
  else
  {
    v37 = fminf(v19, v80);
    v38 = 0;
    v39 = 0;
    v40 = 1.0 / v15;
    v41 = v15 + 1;
    v82 = v37 + v34;
    v83 = v3 - (v37 * 2.0);
    do
    {
      v42 = *(a1 + 96);
      __sincosf(v34 + (v77 * v38), &sinx, &cosx);
      v43 = *(a1 + 100);
      v44 = v42 * cosx;
      v45 = (v42 * sinx) / v43;
      __sincosf(v82 + ((v83 * v38) * v40), &v93, &v92);
      v46 = *(a1 + 128);
      v47 = v92 * v76;
      v48 = (v93 * v76) / v43;
      ShapeDrawBitmapCommand::setXY(v46, v39, v44, v45);
      ShapeDrawBitmapCommand::setUV(v46, v39, 0.0, 0.0);
      v49 = *(a1 + 128);
      v50 = v47;
      v34 = v87;
      v51 = v39 + 2;
      v52 = v39 + 1;
      ShapeDrawBitmapCommand::setXY(v49, v52, v50, v48);
      ShapeDrawBitmapCommand::setUV(v49, v52, 0.0, v85);
      ++v38;
      v39 = v51;
    }
    while ( v41 != v38 );
    v32 = v3 * 0.5;
    v8 = 1.0;
    v33 = 2.0;
  }
  if ( (v9 & 0x80000000) == 0 )
  {
    v53 = fminf(v79, v32);
    v54 = v3 - (v53 * v33);
    v55 = v53 + v34;
    v56 = v8 / v9;
    v84 = v54;
    do
    {
      v57 = *(a1 + 92);
      __sincosf(v34 + (v81 * v9), &v91, &v90);
      v58 = *(a1 + 100);
      v59 = v57 * v90;
      v60 = (v57 * v91) / v58;
      __sincosf(v55 + ((v84 * v9) * v56), &v89, &v88);
      v61 = *(a1 + 128);
      v62 = v51 | 1;
      v63 = v88 * v78;
      v64 = (v89 * v78) / v58;
      v65 = v59;
      v34 = v87;
      ShapeDrawBitmapCommand::setXY(v61, v51, v65, v60);
      ShapeDrawBitmapCommand::setUV(v61, v51, 0.0, 0.0);
      v66 = *(a1 + 128);
      v51 += 2;
      ShapeDrawBitmapCommand::setXY(v66, v62, v63, v64);
      ShapeDrawBitmapCommand::setUV(v66, v62, 0.0, v85);
    }
    while ( v9-- > 0 );
  }
  v68 = *(a1 + 128);
  v69 = v51 | 1;
  v70 = ShapeDrawBitmapCommand::getX(v68, 0);
  v71 = ShapeDrawBitmapCommand::getY(*(a1 + 128), 0);
  ShapeDrawBitmapCommand::setXY(v68, v51, v70, v71);
  ShapeDrawBitmapCommand::setUV(v68, v51, 0.0, 0.0);
  v72 = *(a1 + 128);
  v73 = ShapeDrawBitmapCommand::getX(v72, 1);
  v74 = ShapeDrawBitmapCommand::getY(*(a1 + 128), 1);
  ShapeDrawBitmapCommand::setXY(v72, v69, v73, v74);
  return ShapeDrawBitmapCommand::setUV(v72, v69, 0.0, v85);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000070F6A0) ----------------------------------------------------
float __fastcall AttackRadiusSprite::set(__int64 a1, float result, float a3, float a4, float a5, float a6)
{
  if ( *(a1 + 92) != result || *(a1 + 96) != a3 || *(a1 + 100) != a4 || *(a1 + 104) != a5 || *(a1 + 108) != a6 )
  {
    *(a1 + 92) = result;
    *(a1 + 96) = a3;
    *(a1 + 100) = a4;
    *(a1 + 104) = a5;
    *(a1 + 108) = a6;
    if ( a6 == 0.0 )
    {
      AttackRadiusSprite::initCircleShape(a1);
    }
    else if ( result <= 0.0 )
    {
      return AttackRadiusSprite::initArcShape(a1);
    }
    else
    {
      return AttackRadiusSprite::initTruncatedArcShape(a1);
    }
  }
  return result;
}

//----- (000000000072A1EC) ----------------------------------------------------
__int64 __fastcall AttackRadiusSprite::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4)
{
  float32x2_t v5; // d2
  float32x2_t v6; // d3
  unsigned int v7; // kr00_4
  unsigned int v8; // w11
  unsigned int v9; // w9
  unsigned int v10; // w8
  int v11; // w10
  unsigned int *v12; // x21
  unsigned int v13; // w20
  __int64 v14; // x0
  long double v15; // q0
  long double v16; // q1
  double v17; // d2
  long double v18; // q3
  unsigned int *v19; // x22
  __int64 v20; // x0
  long double v21; // q0
  long double v22; // q1
  double v23; // d2
  long double v24; // q3
  unsigned int v26; // [xsp+8h] [xbp-58h] BYREF
  char v27; // [xsp+Ch] [xbp-54h]
  char v28; // [xsp+Dh] [xbp-53h]
  char v29; // [xsp+Eh] [xbp-52h]
  _QWORD v30[4]; // [xsp+10h] [xbp-50h] BYREF

  v30[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5.n64_u64[0] = a2->n64_u64[0];
  v6.n64_u64[0] = a2[1].n64_u64[0];
  v30[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], a1[2].n64_f32[0]), v6, a1[2].n64_f32[1]).n64_u64[0];
  v30[1] = vmla_f32(
             vmul_f32(vrev64_s32(a1[3]), __PAIR64__(v5.n64_u32[1], v6.n64_u32[0])),
             __PAIR64__(v6.n64_u32[1], v5.n64_u32[0]),
             a1[3]).n64_u64[0];
  v30[2] = vadd_f32(vmla_n_f32(vmul_n_f32(v5, a1[4].n64_f32[0]), v6, a1[4].n64_f32[1]), a2[2]).n64_u64[0];
  LOBYTE(v26) = *a3 * a1[1].n64_u8[1] / 0xFF;
  v7 = a3[1] * a1[1].n64_u8[2];
  BYTE1(v26) = v7 / 0xFF;
  BYTE2(v26) = a3[2] * a1[1].n64_u8[3] / 0xFF;
  HIBYTE(v26) = a3[3] * a1[1].n64_u8[4] / 0xFF;
  v8 = a3[4] + a1[1].n64_u8[5];
  v9 = a3[5] + a1[1].n64_u8[6];
  v10 = a3[6] + a1[1].n64_u8[7];
  if ( v9 + v8 + v10 )
  {
    if ( v8 >= 0xFF )
      LOBYTE(v8) = -1;
    if ( v9 >= 0xFF )
      LOBYTE(v9) = -1;
    v11 = a4 | 3;
    if ( v10 >= 0xFF )
      LOBYTE(v10) = -1;
  }
  else
  {
    v11 = ((v7 / 0xFF) + v26 + BYTE2(v26) + HIBYTE(v26) != 1020) | a4;
  }
  v27 = v8;
  v28 = v9;
  v29 = v10;
  v12 = a1[16].n64_u64[0];
  v13 = a1[5].n64_u32[0] | v11;
  if ( v12 )
  {
    v14 = (*(a1->n64_u64[0] + 200))(a1);
    LOBYTE(v12) = ShapeDrawBitmapCommand::render(v12, v14, v30, &v26, v13, v15, v16, v17, v18);
  }
  v19 = a1[18].n64_u64[0];
  if ( v19 )
  {
    v20 = (*(a1->n64_u64[0] + 200))(a1);
    LOBYTE(v12) = v12 | ShapeDrawBitmapCommand::render(v19, v20, v30, &v26, v13, v21, v22, v23, v24);
  }
  return v12 & 1;
}
// 72A37C: variable 'v15' is possibly undefined
// 72A37C: variable 'v16' is possibly undefined
// 72A37C: variable 'v17' is possibly undefined
// 72A37C: variable 'v18' is possibly undefined
// 72A3B0: variable 'v21' is possibly undefined
// 72A3B0: variable 'v22' is possibly undefined
// 72A3B0: variable 'v23' is possibly undefined
// 72A3B0: variable 'v24' is possibly undefined

//----- (00000000007BC1A8) ----------------------------------------------------
float __fastcall AttackRadiusSprite::setMaxRadius(__int64 a1, float result)
{
  float v2; // s1

  if ( *(a1 + 96) != result )
  {
    v2 = *(a1 + 108);
    *(a1 + 96) = result;
    if ( v2 == 0.0 )
    {
      AttackRadiusSprite::initCircleShape(a1);
    }
    else if ( *(a1 + 92) <= 0.0 )
    {
      return AttackRadiusSprite::initArcShape(a1);
    }
    else
    {
      return AttackRadiusSprite::initTruncatedArcShape(a1);
    }
  }
  return result;
}

//----- (00000000009402F8) ----------------------------------------------------
// Alternative name is '_ZN18AttackRadiusSpriteD1Ev'
double __fastcall AttackRadiusSprite::~AttackRadiusSprite(__int64 a1)
{
  void *v2; // x20
  void *v3; // x0
  void *v4; // x20
  void *v5; // x0

  *a1 = off_D5DF70;
  DisplayObject::removeFromParent(a1);
  v2 = *(a1 + 128);
  if ( v2 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(*(a1 + 128));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 136);
  if ( v3 )
    ___ZdaPv(v3);
  v4 = *(a1 + 144);
  if ( v4 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(*(a1 + 144));
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 152);
  if ( v5 )
    ___ZdaPv(v5);
  *(a1 + 92) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 100) = 1065353216;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0;
  return Sprite::~Sprite(a1);
}
// D5DF70: using guessed type void (__fastcall *off_D5DF70[2])(AttackRadiusSprite *__hidden this);
