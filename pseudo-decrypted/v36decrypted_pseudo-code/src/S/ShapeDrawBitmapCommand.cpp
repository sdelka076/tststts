//
// Group: ShapeDrawBitmapCommand
// Total functions: 22
//

//----- (000000000019A4F0) ----------------------------------------------------
int *__fastcall ShapeDrawBitmapCommand::scaleCoordinates(int *result, float32x2_t a2, float a3)
{
  __int64 v3; // x9
  unsigned __int64 v4; // d4
  unsigned __int64 v5; // d5
  unsigned __int64 v6; // d2
  __int64 v7; // x8
  float32x2_t *v8; // x9
  __int64 v9; // x10
  float32x2_t *v10; // x11
  float32x2_t v11; // t1

  v3 = *(result + 1);
  v4 = vmul_f32(*(v3 + 12), __PAIR64__(LODWORD(a3), a2.n64_u32[0])).n64_u64[0];
  v5 = vmul_f32(*(v3 + 24), __PAIR64__(LODWORD(a3), a2.n64_u32[0])).n64_u64[0];
  v6 = vmul_f32(*(v3 + 36), __PAIR64__(LODWORD(a3), a2.n64_u32[0])).n64_u64[0];
  *v3 = vmul_f32(*v3, __PAIR64__(LODWORD(a3), a2.n64_u32[0]));
  *(v3 + 12) = v4;
  *(v3 + 24) = v5;
  *(v3 + 36) = v6;
  v7 = *result;
  if ( v7 >= 5 )
  {
    v8 = (v3 + 48);
    a2.n64_f32[1] = a3;
    v9 = 4;
    v10 = v8;
    do
    {
      v11.n64_u64[0] = v10->n64_u64[0];
      v10 = (v10 + 12);
      ++v9;
      v8->n64_u64[0] = vmul_f32(v11, a2).n64_u64[0];
      v8 = v10;
    }
    while ( v9 < v7 );
  }
  return result;
}

//----- (00000000002469E8) ----------------------------------------------------
__int64 __fastcall ShapeDrawBitmapCommand::setXY(__int64 result, int a2, float a3, float a4)
{
  float *v4; // x8

  v4 = (*(result + 8) + 12LL * a2);
  *v4 = a3;
  v4[1] = a4;
  return result;
}

//----- (000000000026EF9C) ----------------------------------------------------
__int64 __fastcall ShapeDrawBitmapCommand::setTexture(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (0000000000276180) ----------------------------------------------------
void __fastcall ShapeDrawBitmapCommand::load(int *a1, __int64 a2, int a3, __int64 a4)
{
  int UnsignedChar; // w22
  int v9; // w8
  __int64 Texture; // x0
  __int64 GLImage; // x0
  int v12; // w22
  int v13; // w23
  __int64 v14; // x8
  __int64 v15; // x24
  float *v16; // x25
  __int64 v17; // x22
  int *v18; // x23
  unsigned __int16 Short; // w21
  __int64 v20; // x8
  __int64 v21; // x21
  int *v22; // x24
  int v23; // w0
  int v24; // w25
  int v25; // w0
  bool v26; // vf
  int v27; // w8
  __int64 v28; // x9
  __int64 v29; // x10
  int v30; // w11
  _BYTE *v31; // x14
  __int64 v32; // x15
  int v33; // w16
  __int64 v34; // x14
  __int64 v35; // x15
  _BYTE *v36; // x14
  _BYTE v37[4]; // [xsp+8h] [xbp-C38h] BYREF
  int v38; // [xsp+Ch] [xbp-C34h] BYREF
  _BYTE v39[3056]; // [xsp+10h] [xbp-C30h] BYREF

  UnsignedChar = SupercellSWF::readUnsignedChar(a2);
  *(a1 + 1) = a4;
  if ( a3 == 4 )
    v9 = 4;
  else
    v9 = SupercellSWF::readUnsignedChar(a2);
  *a1 = v9;
  Texture = SupercellSWF::getTexture(a2, UnsignedChar);
  GLImage = SWFTexture::getGLImage(Texture);
  *(a1 + 2) = GLImage;
  v12 = *(GLImage + 4);
  v13 = *(GLImage + 8);
  __memset(v37, 0, 0xBF4u);
  LODWORD(v14) = *a1;
  if ( *a1 >= 1 )
  {
    v15 = 0;
    v16 = &v38;
    do
    {
      *(v16 - 1) = SupercellSWF::readTwip(a2);
      *v16 = SupercellSWF::readTwip(a2);
      v16 += 3;
      v14 = *a1;
      ++v15;
    }
    while ( v15 < v14 );
  }
  if ( a3 == 22 )
  {
    if ( v14 < 1 )
      return;
    v17 = 0;
    v18 = v39;
    do
    {
      Short = SupercellSWF::readShort(a2);
      *v18 = Short | (SupercellSWF::readShort(a2) << 16);
      v18 += 3;
      v20 = *a1;
      ++v17;
    }
    while ( v17 < v20 );
  }
  else
  {
    if ( v14 < 1 )
      return;
    v21 = 0;
    v22 = v39;
    do
    {
      v23 = SupercellSWF::readShort(a2);
      v24 = ((v23 << 16) - v23) / v12;
      v25 = SupercellSWF::readShort(a2);
      *v22 = v24 | ((((v25 << 16) - v25) / v13) << 16);
      v22 += 3;
      v20 = *a1;
      ++v21;
    }
    while ( v21 < v20 );
  }
  v26 = __OFSUB__(v20, 1);
  v27 = v20 - 1;
  if ( v27 < 0 == v26 )
  {
    v28 = 0;
    v29 = 0;
    v30 = 0;
LABEL_20:
    v36 = &v37[12 * v30];
    v32 = *(a1 + 1);
    v33 = *(v36 + 2);
    v34 = *v36;
    ++v30;
    while ( 1 )
    {
      v35 = v32 + v28;
      *(v35 + 8) = v33;
      *v35 = v34;
      ++v29;
      v28 += 12;
      if ( v29 >= *a1 )
        break;
      if ( (v29 & 1) == 0 )
        goto LABEL_20;
      v31 = &v37[12 * v27];
      v32 = *(a1 + 1);
      v33 = *(v31 + 2);
      v34 = *v31;
      --v27;
    }
  }
}
// 765558: using guessed type __int64 __fastcall SWFTexture::getGLImage(_QWORD);

//----- (0000000000276E98) ----------------------------------------------------
void __fastcall ShapeDrawBitmapCommand::setData(__int64 a1, __int64 a2, int a3)
{
  _QWORD v3[2]; // [xsp+0h] [xbp-10h] BYREF

  *(a1 + 8) = a2;
  *a1 = a3;
  if ( a3 >= 513 )
  {
    String::format(v3, "ShapeDrawBitmapCommand has more than %d vertices: %d");
    Debugger::error(v3);
    String::~String(v3);
  }
}

//----- (0000000000287FC8) ----------------------------------------------------
int *__fastcall ShapeDrawBitmapCommand::copyValuesFrom(int *result, __int64 a2)
{
  __int64 v2; // x9
  __int64 *v3; // x8
  int v4; // w10
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9
  int v8; // w10
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9
  int v12; // w10
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x9
  int v16; // w10
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x10
  int v21; // w12
  __int64 v22; // x10
  __int64 v23; // x11

  v2 = *(result + 1);
  *(result + 2) = *(a2 + 16);
  v3 = *(a2 + 8);
  v4 = *(v3 + 2);
  v5 = *v3;
  *(v2 + 8) = v4;
  *v2 = v5;
  v6 = *(a2 + 8);
  v7 = *(result + 1);
  v8 = *(v6 + 20);
  v9 = *(v6 + 12);
  *(v7 + 20) = v8;
  *(v7 + 12) = v9;
  v10 = *(a2 + 8);
  v11 = *(result + 1);
  v12 = *(v10 + 32);
  v13 = *(v10 + 24);
  *(v11 + 32) = v12;
  *(v11 + 24) = v13;
  v14 = *(a2 + 8);
  v15 = *(result + 1);
  v16 = *(v14 + 44);
  v17 = *(v14 + 36);
  *(v15 + 44) = v16;
  *(v15 + 36) = v17;
  if ( *result >= 5 )
  {
    v18 = 4;
    v19 = 48;
    do
    {
      ++v18;
      v20 = *(a2 + 8) + v19;
      v21 = *(v20 + 8);
      v22 = *v20;
      v23 = *(result + 1) + v19;
      v19 += 12;
      *(v23 + 8) = v21;
      *v23 = v22;
    }
    while ( v18 < *result );
  }
  return result;
}

//----- (00000000003A5DD4) ----------------------------------------------------
__int64 __fastcall ShapeDrawBitmapCommand::getVertexCount(unsigned int *a1)
{
  return *a1;
}

//----- (00000000003A633C) ----------------------------------------------------
float __fastcall ShapeDrawBitmapCommand::setUV(__int64 a1, int a2, float a3, float a4)
{
  float result; // s0

  result = a3 * 65535.0;
  *(*(a1 + 8) + 12LL * a2 + 8) = result | ((a4 * 65535.0) << 16);
  return result;
}

//----- (00000000003EB4A0) ----------------------------------------------------
float __fastcall ShapeDrawBitmapCommand::getX(__int64 a1, int a2)
{
  return *(*(a1 + 8) + 12LL * a2);
}

//----- (000000000043C0F0) ----------------------------------------------------
__int64 __fastcall ShapeDrawBitmapCommand::collisionRenderAccurate(
        int *a1,
        float *a2,
        __int128 *a3,
        double a4,
        double a5,
        double a6,
        double a7)
{
  __int128 v7; // q0
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x9
  __int64 v13; // x20
  __int64 *v14; // x9
  __int64 v15; // x22
  __int64 v16; // x10
  __int64 v17; // x9
  char v18; // w0
  __int64 v20; // [xsp+0h] [xbp-60h] BYREF
  __int64 v21; // [xsp+8h] [xbp-58h]
  __int64 v22; // [xsp+10h] [xbp-50h]
  unsigned __int64 v23; // [xsp+18h] [xbp-48h] BYREF
  __int128 v24; // [xsp+20h] [xbp-40h] BYREF
  float32x2_t v25; // [xsp+30h] [xbp-30h]

  v7 = *a3;
  v25.n64_u64[0] = a3[1];
  v24 = v7;
  Matrix2x3::inverse(&v24, *&v7, a5, a6, a7);
  if ( Stage::isPointInsideClipArea(a2) )
  {
    v10 = 0;
    v11 = -1;
    v23 = vadd_f32(vmla_n_f32(vmul_n_f32(*&v24, a2[29]), *(&v24 + 8), a2[30]), v25).n64_u64[0];
    v12 = *a1;
    v21 = 0;
    v22 = 0;
    v20 = 0;
    v13 = v12 - 2;
    while ( ++v11 < v13 )
    {
      v14 = (*(a1 + 1) + v10);
      v15 = v10 + 12;
      v20 = *v14;
      v16 = *(v14 + 12);
      v17 = v14[3];
      v21 = v16;
      v22 = v17;
      v18 = checkPointInPolygon(&v23, &v20, 3);
      v10 = v15;
      if ( (v18 & 1) != 0 )
        return 1;
    }
  }
  return 0;
}

//----- (000000000049AF20) ----------------------------------------------------
__int64 __fastcall ShapeDrawBitmapCommand::collisionRender(
        unsigned int *a1,
        __int64 a2,
        float *a3,
        unsigned int *a4,
        long double a5,
        long double a6,
        double a7,
        long double a8)
{
  return ShapeDrawBitmapCommand::render(a1, a2, a3, a4, 0, a5, a6, a7, a8);
}

//----- (00000000005734E4) ----------------------------------------------------
float __fastcall ShapeDrawBitmapCommand::getY(__int64 a1, int a2)
{
  return *(*(a1 + 8) + 12LL * a2 + 4);
}

//----- (00000000005C2AE8) ----------------------------------------------------
__int64 __fastcall ShapeDrawBitmapCommand::getData(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000632660) ----------------------------------------------------
// Alternative name is '_ZN22ShapeDrawBitmapCommandC1Ev'
__int64 __fastcall ShapeDrawBitmapCommand::ShapeDrawBitmapCommand(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (0000000000693830) ----------------------------------------------------
float __fastcall ShapeDrawBitmapCommand::getU(__int64 a1, int a2)
{
  return *(*(a1 + 8) + 12LL * a2 + 8) * 0.000015259;
}

//----- (000000000071EEB0) ----------------------------------------------------
// Alternative name is '_ZN22ShapeDrawBitmapCommandD1Ev'
__int64 __fastcall ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (00000000007FDEB4) ----------------------------------------------------
__int64 __fastcall ShapeDrawBitmapCommand::render(
        unsigned int *a1,
        __int64 a2,
        float *a3,
        unsigned int *a4,
        unsigned int a5,
        long double a6,
        long double a7,
        double a8,
        long double a9)
{
  long double v9; // q18
  long double v10; // q19
  float *v11; // x8
  float v12; // s4
  float v13; // s7
  float v14; // s5
  float v15; // s16
  float v16; // s6
  float v17; // s17
  float v18; // s2
  float v22; // s2
  float v23; // s18
  long double v24; // q2
  bool v25; // cc
  long double v26; // q3
  float v27; // s18
  float v28; // s20
  float v29; // s18
  float v30; // s20
  __int64 v31; // x24
  __int64 v32; // x9
  _DWORD *v33; // x10
  float *v34; // x8
  float v35; // s18
  unsigned int *v36; // x8
  unsigned int v37; // w22
  __int64 v38; // x0
  __int64 v39; // x1
  unsigned int v40; // w23
  __int64 v41; // x0
  float v42; // s0
  float v43; // s1
  __int64 v44; // x0
  float v45; // s0
  float v46; // s1
  __int64 v47; // x0
  float v48; // s0
  float v49; // s1
  __int64 v50; // x9
  int v51; // w12
  __int64 v52; // x9
  __int64 v53; // x9
  int v54; // w12
  float *v55; // x9
  __int64 v56; // x9
  int v57; // w12
  float *v58; // x9
  __int64 v59; // x8
  int v60; // w11
  float *v61; // x8
  __int64 v62; // x21
  __int64 v63; // x24
  float *v64; // x25
  float v65; // s0
  float v66; // s1
  __int64 v67; // x0
  __int64 v68; // x1
  __int64 v69; // x8
  int v70; // w10
  float *v71; // x8
  float v73; // [xsp+0h] [xbp-1050h]
  float v74; // [xsp+4h] [xbp-104Ch]
  float v75; // [xsp+8h] [xbp-1048h]
  float v76; // [xsp+Ch] [xbp-1044h]
  float v77; // [xsp+10h] [xbp-1040h]
  float v78; // [xsp+14h] [xbp-103Ch]
  float v79; // [xsp+18h] [xbp-1038h]
  float v80; // [xsp+1Ch] [xbp-1034h]
  _BYTE v81[4060]; // [xsp+24h] [xbp-102Ch] BYREF
  char v82[4]; // [xsp+100Ch] [xbp-44h] BYREF

  v11 = *(a1 + 1);
  v12 = *a3;
  v13 = a3[1];
  v14 = a3[2];
  v15 = a3[3];
  v16 = a3[4];
  v17 = a3[5];
  v18 = v11[1];
  *&a6 = ((*a3 * *v11) + (v14 * v18)) + v16;
  *&a7 = ((v13 * *v11) + (v15 * v18)) + v17;
  v73 = *&a6;
  v74 = *&a7;
  v22 = v11[3];
  v23 = v11[4];
  *&a9 = (v16 + (v22 * *a3)) + (v23 * v14);
  *&v9 = (v17 + (v22 * v13)) + (v23 * v15);
  v75 = *&a9;
  v76 = *&v9;
  if ( *&a9 >= *&a6 )
  {
    if ( *&a9 <= *&a6 )
    {
      v24 = a6;
      v25 = *&v9 <= *&a7;
      if ( *&v9 < *&a7 )
        goto LABEL_3;
    }
    else
    {
      v24 = a9;
      v25 = *&v9 <= *&a7;
      if ( *&v9 < *&a7 )
        goto LABEL_3;
    }
  }
  else
  {
    v24 = a6;
    a6 = a9;
    v25 = *&v9 <= *&a7;
    if ( *&v9 < *&a7 )
    {
LABEL_3:
      v26 = a7;
      a7 = v9;
      goto LABEL_11;
    }
  }
  if ( v25 )
    v26 = a7;
  else
    v26 = v9;
LABEL_11:
  v27 = v11[6];
  v28 = v11[7];
  *&v10 = (v16 + (v27 * v12)) + (v28 * v14);
  *&v9 = (v17 + (v27 * v13)) + (v28 * v15);
  v77 = *&v10;
  v78 = *&v9;
  if ( *&v10 >= *&a6 )
  {
    if ( *&v10 > *&v24 )
      v24 = v10;
    if ( *&v9 >= *&a7 )
      goto LABEL_18;
LABEL_17:
    a7 = v9;
    goto LABEL_20;
  }
  a6 = v10;
  if ( *&v9 < *&a7 )
    goto LABEL_17;
LABEL_18:
  if ( *&v9 > *&v26 )
    v26 = v9;
LABEL_20:
  v29 = v11[9];
  v30 = v11[10];
  *&v10 = (v16 + (v29 * v12)) + (v30 * v14);
  *&v9 = (v17 + (v29 * v13)) + (v30 * v15);
  v79 = *&v10;
  v80 = *&v9;
  if ( *&v10 >= *&a6 )
  {
    if ( *&v10 > *&v24 )
      v24 = v10;
    if ( *&v9 >= *&a7 )
      goto LABEL_27;
LABEL_26:
    a7 = v9;
    goto LABEL_29;
  }
  a6 = v10;
  if ( *&v9 < *&a7 )
    goto LABEL_26;
LABEL_27:
  if ( *&v9 > *&v26 )
    v26 = v9;
LABEL_29:
  v31 = *a1;
  if ( v31 >= 5 )
  {
    v32 = v31 - 4;
    v33 = v81;
    v34 = v11 + 13;
    do
    {
      v35 = *(v34 - 1);
      *&v10 = (v16 + (v35 * v12)) + (*v34 * v14);
      *&v9 = (v17 + (v35 * v13)) + (*v34 * v15);
      *(v33 - 1) = LODWORD(v10);
      *v33 = LODWORD(v9);
      if ( *&v10 >= *&a6 )
      {
        if ( *&v10 > *&v24 )
          v24 = v10;
        if ( *&v9 >= *&a7 )
        {
LABEL_39:
          if ( *&v9 > *&v26 )
            v26 = v9;
          goto LABEL_32;
        }
      }
      else
      {
        a6 = v10;
        if ( *&v9 >= *&a7 )
          goto LABEL_39;
      }
      a7 = v9;
LABEL_32:
      --v32;
      v33 += 2;
      v34 += 3;
    }
    while ( v32 );
  }
  v82[0] = 0;
  if ( (Stage::shapeStart(a2, *(a1 + 2), a5, v82, a6, a7, v24, v26) & 1) != 0 )
  {
    Stage::addTriangles(a2, v31 - 2);
    v36 = *(a1 + 1);
    v37 = *a4;
    v38 = *(a2 + 1936);
    v39 = v36[2];
    v40 = *(a4 + 4) | (*(a4 + 5) << 8) | (*(a4 + 6) << 16);
    if ( v38 )
    {
      (*(*v38 + 8LL))(v38, v39, v37, v40, v73, v74);
      v36 = *(a1 + 1);
      v41 = *(a2 + 1936);
      v42 = v75;
      v43 = v76;
      v39 = v36[5];
      if ( v41 )
      {
        (*(*v41 + 8LL))(v41, v39, v37, v40, v75, v76);
        v36 = *(a1 + 1);
        v44 = *(a2 + 1936);
        v45 = v77;
        v46 = v78;
        v39 = v36[8];
        if ( v44 )
        {
          (*(*v44 + 8LL))(v44, v39, v37, v40, v77, v78);
          v47 = *(a2 + 1936);
          v48 = v79;
          v49 = v80;
          v39 = *(*(a1 + 1) + 44LL);
          if ( v47 )
          {
            (*(*v47 + 8LL))(v47, v39, v37, v40, v79, v80);
            if ( v31 < 5 )
              return v82[0];
LABEL_52:
            v62 = v31 - 4;
            v63 = 56;
            v64 = v81;
            do
            {
              v65 = *(v64 - 1);
              v66 = *v64;
              v67 = *(a2 + 1936);
              v68 = *(*(a1 + 1) + v63);
              if ( v67 )
              {
                (*(*v67 + 8LL))(v67, v68, v37, v40, v65, v66);
              }
              else
              {
                v69 = *(a2 + 452);
                v70 = v69 + 1;
                v71 = (*(a2 + 440) + 20 * v69);
                *(a2 + 452) = v70;
                *v71 = v65;
                v71[1] = v66;
                *(v71 + 2) = v68;
                *(v71 + 3) = v37;
                *(v71 + 4) = v40;
              }
              --v62;
              v63 += 12;
              v64 += 2;
            }
            while ( v62 );
            return v82[0];
          }
LABEL_51:
          v59 = *(a2 + 452);
          v60 = v59 + 1;
          v61 = (*(a2 + 440) + 20 * v59);
          *(a2 + 452) = v60;
          *v61 = v48;
          v61[1] = v49;
          *(v61 + 2) = v39;
          *(v61 + 3) = v37;
          *(v61 + 4) = v40;
          if ( v31 < 5 )
            return v82[0];
          goto LABEL_52;
        }
LABEL_50:
        v56 = *(a2 + 452);
        v57 = v56 + 1;
        v58 = (*(a2 + 440) + 20 * v56);
        *(a2 + 452) = v57;
        *v58 = v45;
        v58[1] = v46;
        *(v58 + 2) = v39;
        *(v58 + 3) = v37;
        *(v58 + 4) = v40;
        v48 = v79;
        v49 = v80;
        LODWORD(v39) = v36[11];
        goto LABEL_51;
      }
    }
    else
    {
      v50 = *(a2 + 452);
      v51 = v50 + 1;
      v52 = *(a2 + 440) + 20 * v50;
      *(a2 + 452) = v51;
      *v52 = v73;
      *(v52 + 4) = v74;
      *(v52 + 8) = v39;
      *(v52 + 12) = v37;
      *(v52 + 16) = v40;
      v42 = v75;
      v43 = v76;
      LODWORD(v39) = v36[5];
    }
    v53 = *(a2 + 452);
    v54 = v53 + 1;
    v55 = (*(a2 + 440) + 20 * v53);
    *(a2 + 452) = v54;
    *v55 = v42;
    v55[1] = v43;
    *(v55 + 2) = v39;
    *(v55 + 3) = v37;
    *(v55 + 4) = v40;
    v45 = v77;
    v46 = v78;
    LODWORD(v39) = v36[8];
    goto LABEL_50;
  }
  return v82[0];
}
// 7FDF44: variable 'v9' is possibly undefined
// 7FDF9C: variable 'v10' is possibly undefined

//----- (000000000089F8AC) ----------------------------------------------------
float __fastcall ShapeDrawBitmapCommand::getV(__int64 a1, int a2)
{
  return *(*(a1 + 8) + 12LL * a2 + 10) * 0.000015259;
}

//----- (00000000008A0260) ----------------------------------------------------
int *__fastcall ShapeDrawBitmapCommand::moveCoordinates(int *result, float32x2_t a2, float a3)
{
  __int64 v3; // x9
  unsigned __int64 v4; // d4
  unsigned __int64 v5; // d5
  unsigned __int64 v6; // d2
  __int64 v7; // x8
  float32x2_t *v8; // x9
  __int64 v9; // x10
  float32x2_t *v10; // x11
  float32x2_t v11; // t1

  v3 = *(result + 1);
  v4 = vadd_f32(*(v3 + 12), __PAIR64__(LODWORD(a3), a2.n64_u32[0])).n64_u64[0];
  v5 = vadd_f32(*(v3 + 24), __PAIR64__(LODWORD(a3), a2.n64_u32[0])).n64_u64[0];
  v6 = vadd_f32(*(v3 + 36), __PAIR64__(LODWORD(a3), a2.n64_u32[0])).n64_u64[0];
  *v3 = vadd_f32(*v3, __PAIR64__(LODWORD(a3), a2.n64_u32[0]));
  *(v3 + 12) = v4;
  *(v3 + 24) = v5;
  *(v3 + 36) = v6;
  v7 = *result;
  if ( v7 >= 5 )
  {
    v8 = (v3 + 48);
    a2.n64_f32[1] = a3;
    v9 = 4;
    v10 = v8;
    do
    {
      v11.n64_u64[0] = v10->n64_u64[0];
      v10 = (v10 + 12);
      ++v9;
      v8->n64_u64[0] = vadd_f32(v11, a2).n64_u64[0];
      v8 = v10;
    }
    while ( v9 < v7 );
  }
  return result;
}

//----- (00000000008CA2F0) ----------------------------------------------------
void __fastcall ShapeDrawBitmapCommand::get9SliceCoordinateY(float a1, float a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( *(a4 + 4) >= a1 )
  {
    fminf(*(a5 + 4) + ((a1 - *(a5 + 4)) * a2), Rect::getMidY(a4));
  }
  else if ( *(a4 + 12) <= a1 )
  {
    fmaxf(*(a5 + 12) + ((a1 - *(a5 + 12)) * a2), Rect::getMidY(a4));
  }
}

//----- (00000000008F7CC4) ----------------------------------------------------
__int64 __fastcall ShapeDrawBitmapCommand::render9Slice(
        unsigned int *a1,
        __int64 a2,
        float32x2_t *a3,
        unsigned int *a4,
        unsigned int a5,
        float *a6,
        float *a7,
        long double a8,
        long double a9)
{
  long double v9; // q12
  float *v10; // x8
  float v11; // s9
  float v12; // s8
  float v13; // s4
  float v20; // s10
  float v21; // s10
  float v22; // s5
  float v23; // s10
  float v24; // s10
  long double v25; // q4
  long double v26; // q10
  long double v27; // q11
  long double v28; // q13
  float v29; // s14
  float v30; // s14
  float v31; // s14
  float v32; // s14
  __int64 v33; // x26
  __int64 v34; // x27
  __int64 v35; // x28
  __int64 *v36; // x22
  float v37; // s14
  float v38; // s14
  __int64 v39; // x0
  unsigned int v40; // w22
  unsigned int *v41; // x8
  unsigned int v42; // w23
  __int64 v43; // x1
  __int64 v44; // x0
  __int64 v45; // kr00_8
  __int64 v46; // x0
  __int64 v47; // kr08_8
  __int64 v48; // x0
  __int64 v49; // kr10_8
  __int64 v50; // x9
  int v51; // w12
  __int64 v52; // x9
  __int64 v53; // x9
  int v54; // w12
  __int64 v55; // x9
  __int64 v56; // x9
  int v57; // w12
  __int64 v58; // x9
  __int64 v59; // x8
  int v60; // w11
  __int64 v61; // x8
  __int64 v62; // x21
  __int64 v63; // x24
  float *v64; // x25
  float v65; // s0
  float v66; // s1
  __int64 v67; // x0
  __int64 v68; // x1
  __int64 v69; // x8
  int v70; // w10
  float *v71; // x8
  float v73; // [xsp+0h] [xbp-10D0h]
  float v74; // [xsp+0h] [xbp-10D0h]
  float v76; // [xsp+20h] [xbp-10B0h]
  float v77; // [xsp+20h] [xbp-10B0h]
  long double v78; // [xsp+20h] [xbp-10B0h]
  long double v79; // [xsp+20h] [xbp-10B0h]
  long double v80; // [xsp+20h] [xbp-10B0h]
  long double v81; // [xsp+20h] [xbp-10B0h]
  long double v82; // [xsp+20h] [xbp-10B0h]
  long double v83; // [xsp+20h] [xbp-10B0h]
  long double v84; // [xsp+20h] [xbp-10B0h]
  __int64 v85; // [xsp+38h] [xbp-1098h]
  __int64 v86; // [xsp+40h] [xbp-1090h]
  __int64 v87; // [xsp+48h] [xbp-1088h]
  __int64 v88; // [xsp+50h] [xbp-1080h]
  __int64 v89; // [xsp+58h] [xbp-1078h] BYREF
  char v90[4]; // [xsp+104Ch] [xbp-84h] BYREF

  v10 = *(a1 + 1);
  v11 = *&a8;
  v12 = *&a9;
  v13 = *v10;
  if ( *a6 < *v10 )
  {
    if ( a6[2] <= v13 )
      v13 = fmaxf(a7[2] + ((v13 - a7[2]) * *&a8), Rect::getMidX(a6));
  }
  else
  {
    v13 = fminf(*a7 + ((v13 - *a7) * *&a8), Rect::getMidX(a6));
  }
  LODWORD(a8) = *(*(a1 + 1) + 4LL);
  if ( a6[1] >= *&a8 )
  {
    v77 = v13;
    v21 = a7[1] + ((*&a8 - a7[1]) * v12);
    *&a8 = Rect::getMidY(a6);
    v13 = v77;
    *&a8 = fminf(v21, *&a8);
  }
  else if ( a6[3] <= *&a8 )
  {
    v76 = v13;
    v20 = a7[3] + ((*&a8 - a7[3]) * v12);
    *&a8 = Rect::getMidY(a6);
    v13 = v76;
    *&a8 = fmaxf(v20, *&a8);
  }
  *&a9 = vadd_f32(vmla_n_f32(vmul_n_f32(a3->n64_u64[0], v13), a3[1], *&a8), a3[2]);
  v85 = *&a9;
  v78 = a9;
  v22 = *(*(a1 + 1) + 12LL);
  if ( *a6 >= v22 )
  {
    v22 = fminf(*a7 + ((v22 - *a7) * v11), Rect::getMidX(a6));
  }
  else if ( a6[2] <= v22 )
  {
    v22 = fmaxf(a7[2] + ((v22 - a7[2]) * v11), Rect::getMidX(a6));
  }
  LODWORD(a8) = *(*(a1 + 1) + 16LL);
  if ( a6[1] >= *&a8 )
  {
    v74 = v22;
    v24 = a7[1] + ((*&a8 - a7[1]) * v12);
    *&a8 = Rect::getMidY(a6);
    v22 = v74;
    *&a8 = fminf(v24, *&a8);
  }
  else if ( a6[3] <= *&a8 )
  {
    v73 = v22;
    v23 = a7[3] + ((*&a8 - a7[3]) * v12);
    *&a8 = Rect::getMidY(a6);
    v22 = v73;
    *&a8 = fmaxf(v23, *&a8);
  }
  v25 = v78;
  *&a8 = vadd_f32(vmla_n_f32(vmul_n_f32(a3->n64_u64[0], v22), a3[1], *&a8), a3[2]);
  v26 = v78;
  v86 = *&a8;
  if ( *&a8 >= *&v78 )
  {
    if ( *&a8 <= *&v78 )
      v27 = v78;
    else
      v27 = a8;
  }
  else
  {
    v27 = v78;
    v26 = a8;
  }
  LODWORD(a8) = DWORD1(a8);
  LODWORD(v9) = DWORD1(v78);
  if ( *(&a8 + 1) >= *(&v78 + 1) )
  {
    if ( *(&a8 + 1) <= *(&v78 + 1) )
      v28 = v9;
    else
      v28 = a8;
  }
  else
  {
    v28 = v9;
    v9 = a8;
  }
  LODWORD(v25) = *(*(a1 + 1) + 24LL);
  if ( *a6 >= *&v25 )
  {
    *&v25 = fminf(*a7 + ((*&v25 - *a7) * v11), Rect::getMidX(a6));
  }
  else if ( a6[2] <= *&v25 )
  {
    *&v25 = fmaxf(a7[2] + ((*&v25 - a7[2]) * v11), Rect::getMidX(a6));
  }
  LODWORD(a8) = *(*(a1 + 1) + 28LL);
  if ( a6[1] >= *&a8 )
  {
    v80 = v25;
    v30 = a7[1] + ((*&a8 - a7[1]) * v12);
    *&a8 = Rect::getMidY(a6);
    v25 = v80;
    *&a8 = fminf(v30, *&a8);
  }
  else if ( a6[3] <= *&a8 )
  {
    v79 = v25;
    v29 = a7[3] + ((*&a8 - a7[3]) * v12);
    *&a8 = Rect::getMidY(a6);
    v25 = v79;
    *&a8 = fmaxf(v29, *&a8);
  }
  *&a8 = vadd_f32(vmla_n_f32(vmul_n_f32(a3->n64_u64[0], *&v25), a3[1], *&a8), a3[2]);
  v87 = *&a8;
  if ( *&a8 >= *&v26 )
  {
    if ( *&a8 > *&v27 )
      v27 = a8;
  }
  else
  {
    v26 = a8;
  }
  LODWORD(a8) = DWORD1(a8);
  if ( *(&a8 + 1) >= *&v9 )
  {
    if ( *(&a8 + 1) > *&v28 )
      v28 = a8;
  }
  else
  {
    v9 = a8;
  }
  LODWORD(v25) = *(*(a1 + 1) + 36LL);
  if ( *a6 >= *&v25 )
  {
    *&v25 = fminf(*a7 + ((*&v25 - *a7) * v11), Rect::getMidX(a6));
  }
  else if ( a6[2] <= *&v25 )
  {
    *&v25 = fmaxf(a7[2] + ((*&v25 - a7[2]) * v11), Rect::getMidX(a6));
  }
  LODWORD(a8) = *(*(a1 + 1) + 40LL);
  if ( a6[1] >= *&a8 )
  {
    v82 = v25;
    v32 = a7[1] + ((*&a8 - a7[1]) * v12);
    *&a8 = Rect::getMidY(a6);
    v25 = v82;
    *&a8 = fminf(v32, *&a8);
  }
  else if ( a6[3] <= *&a8 )
  {
    v81 = v25;
    v31 = a7[3] + ((*&a8 - a7[3]) * v12);
    *&a8 = Rect::getMidY(a6);
    v25 = v81;
    *&a8 = fmaxf(v31, *&a8);
  }
  *&a8 = vadd_f32(vmla_n_f32(vmul_n_f32(a3->n64_u64[0], *&v25), a3[1], *&a8), a3[2]);
  v88 = *&a8;
  if ( *&a8 >= *&v26 )
  {
    if ( *&a8 > *&v27 )
      v27 = a8;
  }
  else
  {
    v26 = a8;
  }
  LODWORD(a8) = DWORD1(a8);
  if ( *(&a8 + 1) >= *&v9 )
  {
    if ( *(&a8 + 1) > *&v28 )
      v28 = a8;
  }
  else
  {
    v9 = a8;
  }
  v33 = *a1;
  if ( v33 >= 5 )
  {
    v34 = 0;
    v35 = v33 - 4;
    v36 = &v89;
    do
    {
      LODWORD(v25) = *(*(a1 + 1) + v34 + 48);
      if ( *a6 >= *&v25 )
      {
        *&v25 = fminf(*a7 + ((*&v25 - *a7) * v11), Rect::getMidX(a6));
      }
      else if ( a6[2] <= *&v25 )
      {
        *&v25 = fmaxf(a7[2] + ((*&v25 - a7[2]) * v11), Rect::getMidX(a6));
      }
      LODWORD(a8) = *(*(a1 + 1) + v34 + 52);
      if ( a6[1] >= *&a8 )
      {
        v84 = v25;
        v38 = a7[1] + ((*&a8 - a7[1]) * v12);
        *&a8 = Rect::getMidY(a6);
        v25 = v84;
        *&a8 = fminf(v38, *&a8);
      }
      else if ( a6[3] <= *&a8 )
      {
        v83 = v25;
        v37 = a7[3] + ((*&a8 - a7[3]) * v12);
        *&a8 = Rect::getMidY(a6);
        v25 = v83;
        *&a8 = fmaxf(v37, *&a8);
      }
      *&a8 = vadd_f32(vmla_n_f32(vmul_n_f32(a3->n64_u64[0], *&v25), a3[1], *&a8), a3[2]);
      *v36 = *&a8;
      if ( *&a8 >= *&v26 )
      {
        if ( *&a8 > *&v27 )
          v27 = a8;
      }
      else
      {
        v26 = a8;
      }
      LODWORD(a8) = DWORD1(a8);
      if ( *(&a8 + 1) < *&v9 )
      {
        v9 = a8;
      }
      else if ( *(&a8 + 1) > *&v28 )
      {
        v28 = a8;
      }
      --v35;
      ++v36;
      v34 += 12;
    }
    while ( v35 );
  }
  v90[0] = 0;
  if ( (Stage::shapeStart(a2, *(a1 + 2), a5, v90, v26, v9, v27, v28) & 1) != 0 )
  {
    Stage::addTriangles(a2, v33 - 2);
    v39 = *(a2 + 1936);
    v40 = *a4;
    v41 = *(a1 + 1);
    v42 = *(a4 + 4) | (*(a4 + 5) << 8) | (*(a4 + 6) << 16);
    v43 = v41[2];
    if ( v39 )
    {
      (*(*v39 + 8LL))(v39, v43, v40, v42, *&v85, *(&v85 + 1));
      v41 = *(a1 + 1);
      v44 = *(a2 + 1936);
      v45 = v86;
      v43 = v41[5];
      if ( v44 )
      {
        (*(*v44 + 8LL))(v44, v43, v40, v42, *&v86, *(&v86 + 1));
        v41 = *(a1 + 1);
        v46 = *(a2 + 1936);
        v47 = v87;
        v43 = v41[8];
        if ( v46 )
        {
          (*(*v46 + 8LL))(v46, v43, v40, v42, *&v87, *(&v87 + 1));
          v48 = *(a2 + 1936);
          v49 = v88;
          v43 = *(*(a1 + 1) + 44LL);
          if ( v48 )
          {
            (*(*v48 + 8LL))(v48, v43, v40, v42, *&v88, *(&v88 + 1));
            if ( v33 < 5 )
              return v90[0];
LABEL_89:
            v62 = v33 - 4;
            v63 = 56;
            v64 = &v89 + 1;
            do
            {
              v65 = *(v64 - 1);
              v66 = *v64;
              v67 = *(a2 + 1936);
              v68 = *(*(a1 + 1) + v63);
              if ( v67 )
              {
                (*(*v67 + 8LL))(v67, v68, v40, v42, v65, v66);
              }
              else
              {
                v69 = *(a2 + 452);
                v70 = v69 + 1;
                v71 = (*(a2 + 440) + 20 * v69);
                *(a2 + 452) = v70;
                *v71 = v65;
                v71[1] = v66;
                *(v71 + 2) = v68;
                *(v71 + 3) = v40;
                *(v71 + 4) = v42;
              }
              --v62;
              v63 += 12;
              v64 += 2;
            }
            while ( v62 );
            return v90[0];
          }
LABEL_88:
          v59 = *(a2 + 452);
          v60 = v59 + 1;
          v61 = *(a2 + 440) + 20 * v59;
          *(a2 + 452) = v60;
          *v61 = v49;
          *(v61 + 8) = v43;
          *(v61 + 12) = v40;
          *(v61 + 16) = v42;
          if ( v33 < 5 )
            return v90[0];
          goto LABEL_89;
        }
LABEL_87:
        v56 = *(a2 + 452);
        v57 = v56 + 1;
        v58 = *(a2 + 440) + 20 * v56;
        *(a2 + 452) = v57;
        *v58 = v47;
        *(v58 + 8) = v43;
        *(v58 + 12) = v40;
        *(v58 + 16) = v42;
        LODWORD(v43) = v41[11];
        v49 = v88;
        goto LABEL_88;
      }
    }
    else
    {
      v50 = *(a2 + 452);
      v51 = v50 + 1;
      v52 = *(a2 + 440) + 20 * v50;
      *(a2 + 452) = v51;
      *v52 = v85;
      *(v52 + 8) = v43;
      *(v52 + 12) = v40;
      *(v52 + 16) = v42;
      LODWORD(v43) = v41[5];
      v45 = v86;
    }
    v53 = *(a2 + 452);
    v54 = v53 + 1;
    v55 = *(a2 + 440) + 20 * v53;
    *(a2 + 452) = v54;
    *v55 = v45;
    *(v55 + 8) = v43;
    *(v55 + 12) = v40;
    *(v55 + 16) = v42;
    LODWORD(v43) = v41[8];
    v47 = v87;
    goto LABEL_87;
  }
  return v90[0];
}
// 8F7DF4: variable 'a9' is possibly undefined
// 8F7ED4: variable 'a8' is possibly undefined
// 8F7EFC: variable 'v9' is possibly undefined
// 8F7F94: variable 'v25' is possibly undefined

//----- (000000000093E248) ----------------------------------------------------
void __fastcall ShapeDrawBitmapCommand::get9SliceCoordinateX(float a1, float a2, __int64 a3, float *a4, float *a5)
{
  if ( *a4 >= a1 )
  {
    fminf(*a5 + ((a1 - *a5) * a2), Rect::getMidX(a4));
  }
  else if ( a4[2] <= a1 )
  {
    fmaxf(a5[2] + ((a1 - a5[2]) * a2), Rect::getMidX(a4));
  }
}
