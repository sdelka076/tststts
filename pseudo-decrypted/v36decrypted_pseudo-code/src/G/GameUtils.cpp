//
// Group: GameUtils
// Total functions: 15
//

//----- (0000000000194A18) ----------------------------------------------------
void __fastcall GameUtils::bounceInterpolation(double a1, double a2, float a3, double a4, float a5, float a6)
{
  float v6; // s3

  if ( a3 >= 0.0 && a3 <= 1.0 )
  {
    v6 = fmaxf(fminf(a5, 1.0), 0.0);
    if ( (1.0 - v6) <= a3 && v6 > 0.0 )
      __sinf((a6 * 3.1416) * ((a3 - (1.0 - v6)) / v6));
  }
}

//----- (00000000001C9408) ----------------------------------------------------
long double __fastcall GameUtils::interpolate(float a1, float a2, float a3, long double a4)
{
  if ( a1 <= a2 )
    *&a4 = (((*&a4 - a3) * a1) / a2) + a3;
  return a4;
}

//----- (00000000002850CC) ----------------------------------------------------
void __fastcall GameUtils::writeJSONToFile(__int64 a1, _DWORD *a2)
{
  int *JSONString; // x19
  const char *v4; // x0
  FILE *v5; // x0
  FILE *v6; // x20
  const char *v7; // x0
  __int64 v8; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v9[2]; // [xsp+10h] [xbp-30h] BYREF

  v9[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JSONString = LogicJSONParser::createJSONString(a1, 4096);
  ResourceManager::getAbsolutePath(a2, &v8);
  if ( SHIDWORD(v8) >= 8 )
    v4 = v9[0];
  else
    v4 = v9;
  v5 = __fopen(v4, "wb");
  if ( v5 )
  {
    v6 = v5;
    v7 = (JSONString + 2);
    if ( JSONString[1] > 7 )
      v7 = *v7;
    __fputs(v7, v6);
    __fclose(v6);
    goto LABEL_9;
  }
  if ( JSONString )
  {
LABEL_9:
    String::~String(JSONString);
    ___ZdlPv(JSONString);
  }
  String::~String(&v8);
}

//----- (00000000002C695C) ----------------------------------------------------
float __fastcall GameUtils::localToLocal(__int64 a1, __int64 a2, float a3, float a4)
{
  int v6; // [xsp+8h] [xbp-28h] BYREF
  float v7; // [xsp+Ch] [xbp-24h] BYREF
  float v8; // [xsp+10h] [xbp-20h] BYREF
  float v9; // [xsp+14h] [xbp-1Ch] BYREF
  __int64 v10; // [xsp+18h] [xbp-18h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  DisplayObject::localToGlobal(a1, &v9, &v8, 1, a3, a4);
  DisplayObject::globalToLocal(a2, &v7, &v6, v9, v8);
  return v7;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000002DAD68) ----------------------------------------------------
long double __fastcall GameUtils::addLine(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // x10
  __int64 v4; // x9
  int v5; // w8
  __int64 v6; // x12
  int v7; // w13
  long double result; // q0
  __int16 v9; // w15
  __int64 v10; // x10
  unsigned int v11; // w10
  __int16 v12; // w13
  __int64 v13; // x10

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = *(a1 + 26);
  v4 = *a3;
  v5 = *(a3 + 2);
  if ( v3 < *(a1 + 28) )
  {
    v6 = *a2;
    v7 = *(a2 + 2);
    result = *&xmmword_B99F20;
    v9 = v3 + 1;
    v10 = *(a1 + 8) + 28 * v3;
    *(a1 + 26) = v9;
    *v10 = v6;
    *(v10 + 8) = v7;
    *(v10 + 12) = xmmword_B99F20;
    v11 = *(a1 + 26);
    if ( v11 < *(a1 + 28) )
    {
      v12 = v11 + 1;
      v13 = *(a1 + 8) + 28LL * *(a1 + 26);
      *(a1 + 26) = v12;
      *v13 = v4;
      *(v13 + 8) = v5;
      *(v13 + 12) = xmmword_B99F20;
      return *&xmmword_B99F20;
    }
  }
  return result;
}
// B99F20: using guessed type __int128 xmmword_B99F20;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000428BE0) ----------------------------------------------------
__int64 __fastcall GameUtils::getFileSize(FILE *a1)
{
  unsigned int v2; // w20

  __fseek(a1, 0, 2);
  v2 = __ftell(a1);
  __fseek(a1, 0, 0);
  return v2;
}

//----- (0000000000473028) ----------------------------------------------------
__int64 __fastcall GameUtils::addQuad(
        __int64 result,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11)
{
  __int64 v17; // x9
  unsigned int v18; // w10
  __int16 v19; // w8
  __int64 v20; // x11
  __int64 v21; // x11
  __int16 v22; // w11
  __int64 v23; // x12
  __int64 v24; // x10
  float v25; // s17
  float v26; // s20
  __int64 v27; // x9
  unsigned int v28; // w10
  int v29; // w8
  float v30; // s18
  float v31; // s19
  float v32; // s16
  __int64 v33; // x10
  float v34; // s0
  __int64 v35; // x10
  float v36; // s1
  __int64 v37; // x12
  __int64 v38; // x12
  __int64 v39; // x10
  __int64 v40; // x9
  unsigned int v41; // w9
  __int64 v42; // x10
  __int64 v43; // x9

  v17 = *(result + 48);
  v18 = *(result + 52);
  v19 = *(result + 26);
  if ( v17 < v18 )
  {
    v20 = *(result + 40);
    *(result + 48) = v17 + 1;
    *(v20 + 2 * v17) = v19;
    LODWORD(v17) = v17 + 1;
  }
  if ( v17 < v18 )
  {
    v21 = *(result + 40);
    *(result + 48) = v17 + 1;
    *(v21 + 2LL * v17) = v19 + 1;
    LODWORD(v17) = v17 + 1;
  }
  v22 = v19 + 2;
  if ( v17 >= v18
    || (v37 = *(result + 40), *(result + 48) = v17 + 1, *(v37 + 2LL * v17) = v22, LODWORD(v17) = v17 + 1, v17 >= v18) )
  {
    if ( v17 >= v18 )
      goto LABEL_8;
    goto LABEL_7;
  }
  v38 = *(result + 40);
  *(result + 48) = v17 + 1;
  *(v38 + 2LL * v17) = v19;
  LODWORD(v17) = v17 + 1;
  if ( v17 < v18 )
  {
LABEL_7:
    v23 = *(result + 40);
    *(result + 48) = v17 + 1;
    *(v23 + 2LL * v17) = v22;
    LODWORD(v17) = v17 + 1;
  }
LABEL_8:
  if ( v17 < v18 )
  {
    v24 = *(result + 40);
    *(result + 48) = v17 + 1;
    *(v24 + 2LL * v17) = v19 + 3;
  }
  v25 = *a2;
  v26 = *(a2 + 4);
  v27 = *(result + 26);
  v28 = *(result + 28);
  v29 = *(a2 + 8);
  v30 = a11 * 0.5;
  v31 = *a2 - (a11 * 0.5);
  v32 = v26 - (a11 * 0.5);
  if ( v27 < v28 )
  {
    v33 = *(result + 8);
    *(result + 26) = v27 + 1;
    v27 = v33 + 20 * v27;
    *v27 = v31;
    *(v27 + 4) = v32;
    *(v27 + 8) = v29;
    *(v27 + 12) = a3;
    *(v27 + 16) = a4;
    LODWORD(v27) = *(result + 26);
    v28 = *(result + 28);
  }
  v34 = v26 + v30;
  if ( v27 < v28 )
  {
    v35 = *(result + 8);
    *(result + 26) = v27 + 1;
    v27 = v35 + 20LL * v27;
    *v27 = v31;
    *(v27 + 4) = v34;
    *(v27 + 8) = v29;
    *(v27 + 12) = a5;
    *(v27 + 16) = a6;
    LODWORD(v27) = *(result + 26);
    v28 = *(result + 28);
  }
  v36 = v25 + v30;
  if ( v27 < v28 )
  {
    v39 = *(result + 8);
    *(result + 26) = v27 + 1;
    v40 = v39 + 20LL * v27;
    *v40 = v36;
    *(v40 + 4) = v34;
    *(v40 + 8) = v29;
    *(v40 + 12) = a7;
    *(v40 + 16) = a8;
    v41 = *(result + 26);
    if ( v41 < *(result + 28) )
    {
      v42 = *(result + 8);
      *(result + 26) = v41 + 1;
      v43 = v42 + 20LL * v41;
      *v43 = v36;
      *(v43 + 4) = v32;
      *(v43 + 8) = v29;
      *(v43 + 12) = a9;
      *(v43 + 16) = a10;
    }
  }
  return result;
}

//----- (0000000000601084) ----------------------------------------------------
void __usercall GameUtils::removeColorCodesFromText(_DWORD *a1@<X0>, __int64 a2@<X8>)
{
  _DWORD *v3; // x20
  int v4; // w21
  int v5; // w26
  int v6; // w0
  int v7; // w27
  int *v8; // x25
  _BYTE *v9; // x24
  _BYTE *v10; // x23
  _BYTE *v11; // x8
  _BYTE *v12; // x0
  _BYTE *v13; // x1
  int v14; // w0
  int v15; // w27
  _BYTE v16[16]; // [xsp+0h] [xbp-1A0h] BYREF
  _BYTE v17[16]; // [xsp+10h] [xbp-190h] BYREF
  _BYTE v18[16]; // [xsp+20h] [xbp-180h] BYREF
  _BYTE v19[16]; // [xsp+30h] [xbp-170h] BYREF
  _BYTE v20[16]; // [xsp+40h] [xbp-160h] BYREF
  int v21[4]; // [xsp+50h] [xbp-150h] BYREF
  _BYTE v22[16]; // [xsp+60h] [xbp-140h] BYREF
  _BYTE v23[16]; // [xsp+70h] [xbp-130h] BYREF
  _BYTE v24[16]; // [xsp+80h] [xbp-120h] BYREF
  _BYTE v25[16]; // [xsp+90h] [xbp-110h] BYREF
  _BYTE v26[16]; // [xsp+A0h] [xbp-100h] BYREF
  int v27[4]; // [xsp+B0h] [xbp-F0h] BYREF
  _BYTE v28[16]; // [xsp+C0h] [xbp-E0h] BYREF
  _BYTE v29[16]; // [xsp+D0h] [xbp-D0h] BYREF
  _BYTE v30[16]; // [xsp+E0h] [xbp-C0h] BYREF
  _BYTE v31[16]; // [xsp+F0h] [xbp-B0h] BYREF
  _BYTE v32[16]; // [xsp+100h] [xbp-A0h] BYREF
  int v33[4]; // [xsp+110h] [xbp-90h] BYREF
  int v34[4]; // [xsp+120h] [xbp-80h] BYREF
  _QWORD v35[4]; // [xsp+130h] [xbp-70h] BYREF

  v3 = a1;
  v35[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = String::indexOf(a1, 60);
  String::String(v35);
  if ( v4 != -1 && (String::indexOf(v3, "<c", v4) != -1 || String::indexOf(v3, "</c>", v4) != -1) )
  {
    String::operator=(v35, v3);
    String::String(v34, v35);
    v5 = String::indexOf(v34, "<c");
    v6 = String::indexOf(v34, "</c>");
    if ( (v5 & v6) != 0xFFFFFFFF )
    {
      v7 = v6;
      if ( v6 == -1 )
        goto LABEL_13;
LABEL_10:
      if ( v5 == -1 )
      {
LABEL_13:
        while ( v5 == -1 )
        {
LABEL_7:
          v8 = v16;
          v9 = v17;
          v10 = v18;
          String::substring(v34, v7, v7 + 4, v20);
          String::String(v19, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9591);
          String::replace(v35, v20, v19, v21);
          String::operator=(v35, v21);
          String::~String(v21);
          String::~String(v19);
          String::~String(v20);
          String::substring(v34, 0, v7, v18);
          String::substring(v34, v7 + 4, v17);
          v11 = v16;
          v12 = v18;
          v13 = v17;
LABEL_8:
          operator+(v12, v13, v11);
          String::operator=(v34, v8);
          String::~String(v8);
          String::~String(v9);
          String::~String(v10);
          v5 = String::indexOf(v34, "<c");
          v7 = String::indexOf(v34, "</c>");
          if ( (v5 & v7) == 0xFFFFFFFF )
            goto LABEL_18;
          if ( v7 != -1 )
            goto LABEL_10;
        }
      }
      else if ( v5 >= v7 )
      {
        goto LABEL_7;
      }
      v14 = String::indexOf(v34, 62, v5);
      if ( v14 == -1 || v14 >= v7 )
      {
        v8 = v22;
        v9 = v23;
        v10 = v24;
        String::substring(v34, v5, v5 + 2, v26);
        String::String(v25, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9591);
        String::replace(v35, v26, v25, v27);
        String::operator=(v35, v27);
        String::~String(v27);
        String::~String(v25);
        String::~String(v26);
        String::substring(v34, 0, v5, v24);
        String::substring(v34, v5 + 2, v23);
        v11 = v22;
        v12 = v24;
        v13 = v23;
      }
      else
      {
        v15 = v14 + 1;
        v8 = v28;
        v9 = v29;
        v10 = v30;
        String::substring(v34, v5, v14 + 1, v32);
        String::String(v31, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9591);
        String::replace(v35, v32, v31, v33);
        String::operator=(v35, v33);
        String::~String(v33);
        String::~String(v31);
        String::~String(v32);
        String::substring(v34, 0, v5, v30);
        String::substring(v34, v15, v29);
        v11 = v28;
        v12 = v30;
        v13 = v29;
      }
      goto LABEL_8;
    }
LABEL_18:
    String::~String(v34);
    v3 = v35;
  }
  String::String(a2, v3);
  String::~String(v35);
}

//----- (000000000061B6E4) ----------------------------------------------------
void __fastcall GameUtils::addStretchFillLine(
        __int64 a1,
        float *a2,
        float *a3,
        float *a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17)
{
  float v17; // s17
  float v18; // s20
  float v19; // s16
  float v20; // s18
  float v21; // s3
  float v22; // s5
  float v24; // s11
  float v25; // s2
  float v26; // s17
  float v27; // s7
  float v28; // s12
  float v29; // s14
  float v30; // s9
  float v31; // s0
  float v34; // s13
  float v35; // s15
  float v36; // s8
  float v37; // s0
  float v38; // s0
  float v39; // s1
  float v40; // s5
  __int64 v41; // x8
  float v42; // s2
  float v43; // s16
  float v44; // s3
  unsigned int v45; // w10
  float v46; // s4
  float v47; // s20
  float v48; // s19
  float v49; // s17
  float v50; // s5
  float v51; // s6
  float v52; // s7
  unsigned int v53; // w9
  __int64 v54; // x9
  float *v55; // x9
  float v56; // s20
  float v57; // s21
  float v58; // s22
  __int64 v59; // x10
  __int64 v60; // x9
  float v61; // s2
  float v62; // s3
  float v63; // s4
  float v64; // s19
  float v65; // s16
  float v66; // s17
  float v67; // s18
  __int64 v68; // x10
  float *v69; // x9
  float v70; // s5
  float v71; // s6
  float v72; // s0
  float v73; // s7
  __int64 v74; // x10
  __int64 v75; // x9
  float *v76; // x9
  unsigned int v77; // w10
  __int64 v78; // x10
  __int64 v79; // x10
  __int64 v80; // x9
  unsigned __int64 v81; // x9
  unsigned int v82; // w10
  __int64 v83; // x10
  __int64 v84; // x10
  __int64 v85; // x9
  unsigned int v86; // w9
  __int64 v87; // x10
  __int64 v88; // x11
  __int16 v89; // w12
  __int64 v90; // x11
  __int16 v91; // w11
  __int64 v92; // x13
  __int16 v93; // w12
  __int64 v94; // x13
  __int64 v95; // x13
  __int64 v96; // x11
  __int64 v97; // x12
  __int64 v98; // x8
  __int16 v99; // w8
  __int64 v100; // x12
  __int16 v101; // w12
  __int64 v102; // x8
  __int64 v103; // x13
  __int64 v104; // x13
  __int64 v105; // x13
  __int64 v106; // x13
  __int64 v107; // x12
  __int64 v108; // x13
  __int64 v109; // x13
  __int64 v110; // x13
  float v118; // [xsp+1Ch] [xbp-54h]

  v17 = *a3 - *a2;
  v18 = a3[1] - a2[1];
  v19 = a3[2] - a2[2];
  v20 = ((v17 * v17) + (v18 * v18)) + (v19 * v19);
  if ( v20 >= 0.00001 )
  {
    v22 = a4[1];
    v21 = a4[2];
    v24 = 1.0;
    v118 = sqrtf(v20);
    v25 = v19 * (1.0 / v118);
    v26 = v17 * (1.0 / v118);
    v27 = v18 * (1.0 / v118);
    v28 = -((v22 * v25) - (v21 * v27));
    v29 = -((v21 * v26) - (*a4 * v25));
    v30 = -((*a4 * v27) - (v22 * v26));
    v31 = ((v28 * v28) + (v29 * v29)) + (v30 * v30);
    v34 = v27;
    v35 = v25;
    v36 = v26;
    if ( v31 <= 0.00001 || (v37 = Utility::sqrt(v31), v37 == 0.0) )
    {
      LOG();
      v39 = 0.0;
      v40 = 0.0;
    }
    else
    {
      v38 = 1.0 / v37;
      v24 = v38 * v28;
      v39 = v38 * v29;
      v40 = v38 * v30;
    }
    v41 = *(a1 + 26);
    v42 = *a2;
    v43 = a2[1];
    v44 = a2[2];
    v45 = *(a1 + 28);
    v46 = a5 * 0.5;
    v47 = v24 * (a5 * 0.5);
    v48 = v39 * (a5 * 0.5);
    v49 = v40 * (a5 * 0.5);
    v50 = *a2 - v47;
    v51 = v43 - v48;
    v52 = v44 - v49;
    v53 = *(a1 + 26);
    if ( v41 < v45 )
    {
      v54 = *(a1 + 8);
      *(a1 + 26) = v41 + 1;
      v55 = (v54 + 36 * v41);
      *v55 = v50;
      v55[1] = v51;
      v55[2] = v52;
      v55[3] = a10;
      v55[4] = a11;
      v55[5] = a6;
      v55[6] = a7;
      v55[7] = a8;
      v55[8] = a9;
      v53 = *(a1 + 26);
      v45 = *(a1 + 28);
    }
    v56 = v42 + v47;
    v57 = v43 + v48;
    v58 = v44 + v49;
    if ( v53 < v45 )
    {
      v59 = *(a1 + 8);
      *(a1 + 26) = v53 + 1;
      v60 = v59 + 36LL * v53;
      *v60 = v56;
      *(v60 + 4) = v57;
      *(v60 + 8) = v58;
      *(v60 + 12) = a10;
      *(v60 + 16) = a17;
      *(v60 + 20) = a6;
      *(v60 + 24) = a7;
      *(v60 + 28) = a8;
      *(v60 + 32) = a9;
      v53 = *(a1 + 26);
      v45 = *(a1 + 28);
    }
    v61 = v36 * v46;
    v62 = v34 * v46;
    v63 = v35 * v46;
    v64 = (a12 + a10) * 0.5;
    v65 = v50 + v61;
    v66 = v51 + v62;
    v67 = v52 + v63;
    if ( v53 < v45 )
    {
      v68 = *(a1 + 8);
      *(a1 + 26) = v53 + 1;
      v69 = (v68 + 36LL * v53);
      *v69 = v65;
      v69[1] = v66;
      v69[2] = v67;
      v69[3] = v64;
      v69[4] = a11;
      v69[5] = a6;
      v69[6] = a7;
      v69[7] = a8;
      v69[8] = a9;
      v53 = *(a1 + 26);
      v45 = *(a1 + 28);
    }
    v70 = v56 + v61;
    v71 = v57 + v62;
    v72 = v118 - a5;
    v73 = v58 + v63;
    if ( v53 < v45 )
    {
      v74 = *(a1 + 8);
      *(a1 + 26) = v53 + 1;
      v75 = v74 + 36LL * v53;
      *v75 = v70;
      *(v75 + 4) = v71;
      *(v75 + 8) = v73;
      *(v75 + 12) = v64;
      *(v75 + 16) = a17;
      *(v75 + 20) = a6;
      *(v75 + 24) = a7;
      *(v75 + 28) = a8;
      *(v75 + 32) = a9;
    }
    if ( v72 > 0.0 )
    {
      v76 = *(a1 + 26);
      v77 = *(a1 + 28);
      v65 = v65 + (v36 * v72);
      v66 = v66 + (v34 * v72);
      v67 = v67 + (v35 * v72);
      if ( v76 < v77 )
      {
        v78 = *(a1 + 8);
        *(a1 + 26) = v76 + 1;
        v76 = (v78 + 36LL * v76);
        *v76 = v65;
        v76[1] = v66;
        v76[2] = v67;
        v76[3] = v64;
        v76[4] = a11;
        v76[5] = a6;
        v76[6] = a7;
        v76[7] = a8;
        v76[8] = a9;
        LODWORD(v76) = *(a1 + 26);
        v77 = *(a1 + 28);
      }
      v70 = v70 + (v36 * v72);
      v71 = v71 + (v34 * v72);
      v73 = v73 + (v35 * v72);
      if ( v76 < v77 )
      {
        v79 = *(a1 + 8);
        *(a1 + 26) = v76 + 1;
        v80 = v79 + 36LL * v76;
        *v80 = v70;
        *(v80 + 4) = v71;
        *(v80 + 8) = v73;
        *(v80 + 12) = v64;
        *(v80 + 16) = a17;
        *(v80 + 20) = a6;
        *(v80 + 24) = a7;
        *(v80 + 28) = a8;
        *(v80 + 32) = a9;
      }
    }
    v81 = *(a1 + 26);
    v82 = *(a1 + 28);
    if ( v81 < v82 )
    {
      v83 = *(a1 + 8);
      *(a1 + 26) = v81 + 1;
      v81 = v83 + 36 * v81;
      *v81 = v65 + v61;
      *(v81 + 4) = v66 + v62;
      *(v81 + 8) = v67 + v63;
      *(v81 + 12) = a12;
      *(v81 + 16) = a11;
      *(v81 + 20) = a6;
      *(v81 + 24) = a7;
      *(v81 + 28) = a8;
      *(v81 + 32) = a9;
      LODWORD(v81) = *(a1 + 26);
      v82 = *(a1 + 28);
    }
    if ( v81 < v82 )
    {
      v84 = *(a1 + 8);
      *(a1 + 26) = v81 + 1;
      v85 = v84 + 36LL * v81;
      *v85 = v70 + v61;
      *(v85 + 4) = v71 + v62;
      *(v85 + 8) = v73 + v63;
      *(v85 + 12) = a12;
      *(v85 + 16) = a17;
      *(v85 + 20) = a6;
      *(v85 + 24) = a7;
      *(v85 + 28) = a8;
      *(v85 + 32) = a9;
    }
    v87 = *(a1 + 48);
    v86 = *(a1 + 52);
    if ( v87 < v86 )
    {
      v88 = *(a1 + 40);
      *(a1 + 48) = v87 + 1;
      *(v88 + 2 * v87) = v41;
      LODWORD(v87) = v87 + 1;
    }
    v89 = v41 + 1;
    if ( v87 < v86 )
    {
      v90 = *(a1 + 40);
      *(a1 + 48) = v87 + 1;
      *(v90 + 2LL * v87) = v89;
      LODWORD(v87) = v87 + 1;
    }
    v91 = v41 + 2;
    if ( v87 >= v86
      || (v103 = *(a1 + 40), *(a1 + 48) = v87 + 1, *(v103 + 2LL * v87) = v91, LODWORD(v87) = v87 + 1, v87 >= v86) )
    {
      if ( v87 >= v86 )
        goto LABEL_30;
    }
    else
    {
      v104 = *(a1 + 40);
      *(a1 + 48) = v87 + 1;
      *(v104 + 2LL * v87) = v91;
      LODWORD(v87) = v87 + 1;
      if ( v87 >= v86 )
      {
LABEL_30:
        v93 = v41 + 3;
        if ( v87 < v86 )
        {
          v94 = *(a1 + 40);
          *(a1 + 48) = v87 + 1;
          *(v94 + 2LL * v87) = v93;
          LODWORD(v87) = v87 + 1;
        }
        if ( v72 <= 0.0 )
        {
LABEL_41:
          if ( v87 < v86 )
          {
            v98 = *(a1 + 40);
            *(a1 + 48) = v87 + 1;
            *(v98 + 2LL * v87) = v91;
            LODWORD(v87) = v87 + 1;
          }
          v99 = v91 + 1;
          if ( v87 < v86 )
          {
            v100 = *(a1 + 40);
            *(a1 + 48) = v87 + 1;
            *(v100 + 2LL * v87) = v99;
            LODWORD(v87) = v87 + 1;
          }
          v101 = v91 + 2;
          if ( v87 >= v86
            || (v105 = *(a1 + 40), *(a1 + 48) = v87 + 1, *(v105 + 2LL * v87) = v101, LODWORD(v87) = v87 + 1, v87 >= v86) )
          {
            if ( v87 < v86 )
              goto LABEL_55;
          }
          else
          {
            v106 = *(a1 + 40);
            *(a1 + 48) = v87 + 1;
            *(v106 + 2LL * v87) = v101;
            LODWORD(v87) = v87 + 1;
            if ( v87 < v86 )
            {
LABEL_55:
              v107 = *(a1 + 40);
              *(a1 + 48) = v87 + 1;
              *(v107 + 2LL * v87) = v99;
              LODWORD(v87) = v87 + 1;
              if ( v87 >= v86 )
                return;
LABEL_48:
              v102 = *(a1 + 40);
              *(a1 + 48) = v87 + 1;
              *(v102 + 2LL * v87) = v91 + 3;
              return;
            }
          }
          if ( v87 >= v86 )
            return;
          goto LABEL_48;
        }
        if ( v87 < v86 )
        {
          v95 = *(a1 + 40);
          *(a1 + 48) = v87 + 1;
          *(v95 + 2LL * v87) = v91;
          LODWORD(v87) = v87 + 1;
        }
        if ( v87 < v86 )
        {
          v96 = *(a1 + 40);
          *(a1 + 48) = v87 + 1;
          *(v96 + 2LL * v87) = v93;
          LODWORD(v87) = v87 + 1;
        }
        v91 = v41 + 4;
        if ( v87 >= v86
          || (v108 = *(a1 + 40), *(a1 + 48) = v87 + 1, *(v108 + 2LL * v87) = v91, LODWORD(v87) = v87 + 1, v87 >= v86) )
        {
          if ( v87 < v86 )
            goto LABEL_59;
        }
        else
        {
          v109 = *(a1 + 40);
          *(a1 + 48) = v87 + 1;
          *(v109 + 2LL * v87) = v91;
          LODWORD(v87) = v87 + 1;
          if ( v87 < v86 )
          {
LABEL_59:
            v110 = *(a1 + 40);
            *(a1 + 48) = v87 + 1;
            *(v110 + 2LL * v87) = v93;
            LODWORD(v87) = v87 + 1;
            if ( v87 >= v86 )
              goto LABEL_41;
LABEL_40:
            v97 = *(a1 + 40);
            *(a1 + 48) = v87 + 1;
            *(v97 + 2LL * v87) = v41 + 5;
            LODWORD(v87) = v87 + 1;
            goto LABEL_41;
          }
        }
        if ( v87 >= v86 )
          goto LABEL_41;
        goto LABEL_40;
      }
    }
    v92 = *(a1 + 40);
    *(a1 + 48) = v87 + 1;
    *(v92 + 2LL * v87) = v89;
    LODWORD(v87) = v87 + 1;
    goto LABEL_30;
  }
}

//----- (000000000069B8EC) ----------------------------------------------------
__int64 __fastcall GameUtils::createTexturedPlane(char a1, float a2, float a3, float a4, float a5)
{
  float v5; // s0
  float v6; // s1
  __int64 v7; // x19
  float v9[2]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v10; // [xsp+10h] [xbp-70h]
  float v11; // [xsp+18h] [xbp-68h]
  float v12; // [xsp+1Ch] [xbp-64h]
  float v13; // [xsp+20h] [xbp-60h]
  __int64 v14; // [xsp+24h] [xbp-5Ch]
  int v15; // [xsp+2Ch] [xbp-54h]
  float v16; // [xsp+30h] [xbp-50h]
  float v17; // [xsp+34h] [xbp-4Ch]
  int v18; // [xsp+38h] [xbp-48h]
  float v19; // [xsp+3Ch] [xbp-44h]
  int v20; // [xsp+40h] [xbp-40h]
  float v21; // [xsp+44h] [xbp-3Ch]
  float v22; // [xsp+48h] [xbp-38h]
  int v23; // [xsp+4Ch] [xbp-34h]
  float v24; // [xsp+50h] [xbp-30h]
  float v25; // [xsp+54h] [xbp-2Ch]
  __int64 v26; // [xsp+58h] [xbp-28h] BYREF
  int v27; // [xsp+60h] [xbp-20h]
  __int64 v28; // [xsp+68h] [xbp-18h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = a2 * 0.5;
  v6 = a3 * 0.5;
  v26 = _const__ZN9GameUtils18createColoredPlaneEffffffb_i_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9586;
  v27 = dword_DD6318;
  if ( (a1 & 1) == 0 )
  {
    *(&v26 + 2) = 131073;
    v27 = 196610;
  }
  v11 = a5;
  v12 = -v5;
  v15 = 0;
  v16 = v5;
  v17 = v6;
  v18 = 0;
  v19 = a4;
  v20 = 0;
  v23 = 0;
  v9[0] = -v5;
  v9[1] = -v6;
  v10 = 0;
  v13 = v6;
  v14 = 0;
  v21 = v5;
  v22 = -v6;
  v24 = a4;
  v25 = a5;
  v7 = ___Znwm(0x28u);
  VertexBuffer::VertexBuffer(v7, v9, 4, ZN11VertexPosUv13attributeInfoE, 2u);
  VertexBuffer::createIbo(v7, &v26, 6);
  *(v7 + 36) = 0;
  return v7;
}
// BA4F04: using guessed type unsigned int ZN11VertexPosUv13attributeInfoE[8];
// DD6310: using guessed type __int64 _const__ZN9GameUtils18createColoredPlaneEffffffb_i_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9586;
// DD6318: using guessed type int dword_DD6318;

//----- (000000000069E508) ----------------------------------------------------
float32x2_t __fastcall GameUtils::clampSegmentEnd(float32x2_t *a1, float32x2_t *a2, float a3, float a4)
{
  float32x2_t result; // d0
  float32x2_t v6; // d4
  float v7; // s5

  result.n64_u64[0] = a2->n64_u64[0];
  v6.n64_u64[0] = vsub_f32(a2->n64_u64[0], a1->n64_u64[0]).n64_u64[0];
  v7 = vaddv_f32(vmul_f32(v6, v6));
  if ( v7 < (a3 * a3) || v7 > (a4 * a4) )
  {
    result.n64_f32[0] = sqrtf(v7);
    if ( v7 < (a3 * a3) )
      a4 = a3;
    return vadd_f32(vdiv_f32(vmul_n_f32(v6, a4), vdup_lane_s32(result, 0)), a1->n64_u64[0]);
  }
  return result;
}

//----- (00000000006C37E0) ----------------------------------------------------
__int64 __fastcall GameUtils::createColoredPlane(char a1, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v7; // s0
  float v8; // s1
  __int64 v9; // x19
  float v11[28]; // [xsp+8h] [xbp-98h] BYREF
  __int64 v12; // [xsp+78h] [xbp-28h] BYREF
  int v13; // [xsp+80h] [xbp-20h]
  __int64 v14; // [xsp+88h] [xbp-18h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = a2 * 0.5;
  v8 = a3 * 0.5;
  v12 = _const__ZN9GameUtils18createColoredPlaneEffffffb_i_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9586;
  v13 = dword_DD6318;
  if ( (a1 & 1) == 0 )
  {
    *(&v12 + 2) = 131073;
    v13 = 196610;
  }
  v11[2] = 0.0;
  v11[3] = a4;
  v11[4] = a5;
  v11[5] = a6;
  v11[6] = a7;
  v11[9] = 0.0;
  v11[10] = a4;
  v11[11] = a5;
  v11[12] = a6;
  v11[13] = a7;
  v11[14] = v7;
  v11[15] = v8;
  v11[16] = 0.0;
  v11[17] = a4;
  v11[18] = a5;
  v11[19] = a6;
  v11[20] = a7;
  v11[23] = 0.0;
  v11[24] = a4;
  v11[25] = a5;
  v11[0] = -v7;
  v11[1] = -v8;
  v11[7] = -v7;
  v11[8] = v8;
  v11[21] = v7;
  v11[22] = -v8;
  v11[26] = a6;
  v11[27] = a7;
  v9 = ___Znwm(0x28u);
  VertexBuffer::VertexBuffer(v9, v11, 4, ZN12VertexPosCol13attributeInfoE, 2u);
  VertexBuffer::createIbo(v9, &v12, 6);
  *(v9 + 36) = 0;
  return v9;
}
// BA336C: using guessed type unsigned int ZN12VertexPosCol13attributeInfoE[8];
// DD6310: using guessed type __int64 _const__ZN9GameUtils18createColoredPlaneEffffffb_i_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9586;
// DD6318: using guessed type int dword_DD6318;

//----- (000000000089CC90) ----------------------------------------------------
long double __fastcall GameUtils::attenuation(float a1, long double a2, float a3, float a4)
{
  long double v4; // q8
  float v5; // s4
  float v6; // s3
  float v7; // s0
  long double v8; // q0

  v5 = a4 - a3;
  if ( (a4 - a3) <= 0.0 )
  {
    LODWORD(a2) = 1.0;
  }
  else
  {
    v6 = fminf(a1, a4);
    if ( a1 >= a3 )
      v7 = v6;
    else
      v7 = a3;
    LODWORD(v4) = 1.0;
    *&v8 = __powf(((a3 - v7) / v5) + 1.0, *&a2);
    LODWORD(a2) = 0;
    if ( *&v8 >= 0.0 )
    {
      a2 = v4;
      if ( *&v8 <= 1.0 )
        return v8;
    }
  }
  return a2;
}
// 89CCD8: variable 'v4' is possibly undefined
// 89CCE0: variable 'v8' is possibly undefined
// 89CCF0: variable 'a2' is possibly undefined

//----- (00000000008D78A8) ----------------------------------------------------
__int64 __fastcall GameUtils::addQuad(__int64 a1, __int64 a2, float a3, float a4, float a5, float a6, float a7)
{
  return GameUtils::addQuad(a1, a2, a3, a4, a3, a6, a5, a6, a5, a4, a7);
}

//----- (0000000000958E50) ----------------------------------------------------
void __fastcall GameUtils::addFillLine(
        __int64 a1,
        float *a2,
        float *a3,
        float *a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17)
{
  float v17; // s16
  float v18; // s19
  float v19; // s18
  float v20; // s17
  float v21; // s5
  float v22; // s7
  float v25; // s15
  float v26; // s4
  float v28; // s11
  float v29; // s8
  float v30; // s9
  float v31; // s1
  float v35; // s10
  float v36; // s0
  float v37; // s0
  float v38; // s4
  float v39; // s5
  __int64 v40; // x8
  unsigned int v41; // w10
  float v42; // s7
  float v43; // s16
  float v44; // s17
  float v45; // s2
  float v46; // s3
  float v47; // s1
  float v48; // s0
  float v49; // s4
  float v50; // s5
  unsigned int v51; // w9
  __int64 v52; // x9
  float *v53; // x9
  __int64 v54; // x10
  float *v55; // x9
  __int64 v56; // x9
  unsigned int v57; // w10
  __int64 v58; // x11
  __int64 v59; // x11
  __int16 v60; // w11
  __int64 v61; // x10
  __int64 v62; // x10
  __int64 v63; // x9
  __int64 v64; // x10
  __int64 v65; // x9
  __int64 v66; // x12
  __int64 v67; // x12
  __int64 v68; // x12

  v17 = *a3 - *a2;
  v18 = a3[1] - a2[1];
  v19 = a3[2] - a2[2];
  v20 = ((v17 * v17) + (v18 * v18)) + (v19 * v19);
  if ( v20 >= 0.00001 )
  {
    v22 = a4[1];
    v21 = a4[2];
    v25 = 1.0;
    v26 = 1.0 / sqrtf(v20);
    v28 = -((v22 * (v19 * v26)) - (v21 * (v18 * v26)));
    v29 = -((v21 * (v17 * v26)) - (*a4 * (v19 * v26)));
    v30 = -((*a4 * (v18 * v26)) - (v22 * (v17 * v26)));
    v31 = ((v28 * v28) + (v29 * v29)) + (v30 * v30);
    v35 = a5 * 0.5;
    if ( v31 <= 0.00001 || (v36 = Utility::sqrt(v31), v36 == 0.0) )
    {
      LOG();
      v38 = 0.0;
      v39 = 0.0;
    }
    else
    {
      v37 = 1.0 / v36;
      v25 = v37 * v28;
      v38 = v37 * v29;
      v39 = v37 * v30;
    }
    v40 = *(a1 + 26);
    v41 = *(a1 + 28);
    v42 = *a2;
    v43 = a2[1];
    v44 = a2[2];
    v46 = *a3;
    v45 = a3[1];
    v47 = a3[2];
    v48 = v25 * v35;
    v49 = v38 * v35;
    v50 = v39 * v35;
    v51 = *(a1 + 26);
    if ( v40 < v41 )
    {
      v52 = *(a1 + 8);
      *(a1 + 26) = v40 + 1;
      v53 = (v52 + 36 * v40);
      *v53 = v42 - v48;
      v53[1] = v43 - v49;
      v53[2] = v44 - v50;
      v53[3] = a10;
      v53[4] = a11;
      v53[5] = a6;
      v53[6] = a7;
      v53[7] = a8;
      v53[8] = a9;
      v51 = *(a1 + 26);
      v41 = *(a1 + 28);
    }
    if ( v51 >= v41 )
      goto LABEL_9;
    v62 = *(a1 + 8);
    *(a1 + 26) = v51 + 1;
    v63 = v62 + 36LL * v51;
    *v63 = v42 + v48;
    *(v63 + 4) = v43 + v49;
    *(v63 + 8) = v44 + v50;
    *(v63 + 12) = a10;
    *(v63 + 16) = a17;
    *(v63 + 20) = a6;
    *(v63 + 24) = a7;
    *(v63 + 28) = a8;
    *(v63 + 32) = a9;
    v51 = *(a1 + 26);
    v41 = *(a1 + 28);
    if ( v51 >= v41 )
    {
LABEL_9:
      if ( v51 >= v41 )
        goto LABEL_11;
    }
    else
    {
      v64 = *(a1 + 8);
      *(a1 + 26) = v51 + 1;
      v65 = v64 + 36LL * v51;
      *v65 = v46 + v48;
      *(v65 + 4) = v45 + v49;
      *(v65 + 8) = v47 + v50;
      *(v65 + 12) = a12;
      *(v65 + 16) = a17;
      *(v65 + 20) = a6;
      *(v65 + 24) = a7;
      *(v65 + 28) = a8;
      *(v65 + 32) = a9;
      v51 = *(a1 + 26);
      if ( v51 >= *(a1 + 28) )
      {
LABEL_11:
        v56 = *(a1 + 48);
        v57 = *(a1 + 52);
        if ( v56 < v57 )
        {
          v58 = *(a1 + 40);
          *(a1 + 48) = v56 + 1;
          *(v58 + 2 * v56) = v40;
          LODWORD(v56) = v56 + 1;
        }
        if ( v56 < v57 )
        {
          v59 = *(a1 + 40);
          *(a1 + 48) = v56 + 1;
          *(v59 + 2LL * v56) = v40 + 1;
          LODWORD(v56) = v56 + 1;
        }
        v60 = v40 + 2;
        if ( v56 >= v57
          || (v66 = *(a1 + 40), *(a1 + 48) = v56 + 1, *(v66 + 2LL * v56) = v60, LODWORD(v56) = v56 + 1, v56 >= v57) )
        {
          if ( v56 < v57 )
            goto LABEL_25;
        }
        else
        {
          v67 = *(a1 + 40);
          *(a1 + 48) = v56 + 1;
          *(v67 + 2LL * v56) = v40;
          LODWORD(v56) = v56 + 1;
          if ( v56 < v57 )
          {
LABEL_25:
            v68 = *(a1 + 40);
            *(a1 + 48) = v56 + 1;
            *(v68 + 2LL * v56) = v60;
            LODWORD(v56) = v56 + 1;
            if ( v56 >= v57 )
              return;
LABEL_18:
            v61 = *(a1 + 40);
            *(a1 + 48) = v56 + 1;
            *(v61 + 2LL * v56) = v40 + 3;
            return;
          }
        }
        if ( v56 >= v57 )
          return;
        goto LABEL_18;
      }
    }
    v54 = *(a1 + 8);
    *(a1 + 26) = v51 + 1;
    v55 = (v54 + 36LL * v51);
    *v55 = v46 - v48;
    v55[1] = v45 - v49;
    v55[2] = v47 - v50;
    v55[3] = a12;
    v55[4] = a11;
    v55[5] = a6;
    v55[6] = a7;
    v55[7] = a8;
    v55[8] = a9;
    goto LABEL_11;
  }
}
