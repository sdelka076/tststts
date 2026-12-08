//
// Group: Scene
// Total functions: 33
//

//----- (000000000018B084) ----------------------------------------------------
__int64 __fastcall Scene::getMesh(_QWORD *a1, int a2)
{
  return *(*a1 + 104LL * a2);
}

//----- (00000000001C917C) ----------------------------------------------------
__int64 __fastcall Scene::setMeshVisibility(__int64 result, __int64 a2, char a3, char a4)
{
  __int64 v4; // x21
  __int64 v5; // x23
  __int64 v6; // x19
  int v8; // w22

  v4 = *result;
  v5 = *(result + 8);
  if ( *result != v5 )
  {
    v6 = result;
    v8 = a3 & 1;
    if ( (a4 & 1) != 0 )
    {
      result = *(v4 + 8);
      if ( result )
        goto LABEL_6;
      while ( 1 )
      {
        v4 += 104;
        if ( v5 == v4 )
          break;
        result = *(v4 + 8);
        if ( result )
        {
LABEL_6:
          result = String::equalsIgnoreCase(result, a2);
          if ( (result & 1) != 0 && *(v4 + 88) != v8 )
          {
            *(v4 + 88) = v8;
            *(v6 + 70) = 1;
          }
        }
      }
    }
    else
    {
      while ( 1 )
      {
        result = *(v4 + 8);
        if ( result )
        {
          result = String::equalsIgnoreCase(result, a2);
          if ( (result & 1) != 0 )
            break;
        }
        v4 += 104;
        if ( v5 == v4 )
          return result;
      }
      if ( *(v4 + 88) != v8 )
      {
        *(v4 + 88) = v8;
        *(v6 + 70) = 1;
      }
    }
  }
  return result;
}

//----- (00000000001CECF0) ----------------------------------------------------
void __fastcall Scene::createFromSCWFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4,
        long double a5,
        double a6,
        long double a7)
{
  __int64 v7; // x21
  __int64 v8; // x20
  int v9; // w24
  __int64 v11; // x10
  __int64 *v12; // x23
  __int64 *v13; // x22
  __int64 v14; // x28
  __int64 v15; // x25
  __int64 Node; // x3
  __int64 v17; // x19
  int v18; // w0
  int v19; // w8
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x26
  __int64 v23; // x26
  signed __int64 v24; // x19
  __int64 v25; // x24
  __int64 *v26; // x21
  unsigned __int64 v27; // x23
  __int64 *v28; // x21
  signed __int64 v29; // x19
  __int64 v30; // x23
  unsigned __int64 v31; // x24
  __int64 *v32; // x20
  __int64 *v33; // x21
  signed __int64 v34; // x19
  __int64 v35; // x23
  unsigned __int64 v36; // x24
  char *v37; // x22
  char *v38; // x8
  __int64 *v39; // x20
  __int64 *v40; // x21
  signed __int64 v41; // x19
  __int64 v42; // x23
  unsigned __int64 v43; // x24
  __int64 *v44; // x20
  char *v45; // x22
  char *v46; // x8
  char *v47; // x22
  char *v48; // x8
  char *v49; // x22
  char *v50; // x8
  long double v51; // q1
  long double v52; // q3
  __int64 *v53; // x21
  signed __int64 v54; // x22
  __int64 v55; // x23
  unsigned __int64 v56; // x24
  char *v57; // x19
  long double v58; // q3
  long double *v59; // x8
  void **v60; // x1
  __int64 v61; // x9
  char *v62; // x19
  __int64 *v63; // x20
  __int64 *v64; // x21
  __int64 v65; // x22
  char *v66; // x23
  __int64 *v67; // x19
  int *Mesh; // x0
  __int64 v69; // x2
  __int64 v70; // x3
  __int64 *v71; // x19
  int *v72; // x0
  __int64 v73; // x2
  __int64 v74; // x3
  int *v75; // x0
  int *v76; // x0
  __int64 *v78; // [xsp+10h] [xbp-170h]
  char *v79; // [xsp+28h] [xbp-158h]
  __int64 *v80; // [xsp+30h] [xbp-150h]
  char *v81; // [xsp+38h] [xbp-148h]
  _BYTE *v82; // [xsp+40h] [xbp-140h]
  __int64 *v83; // [xsp+48h] [xbp-138h]
  long double *v84; // [xsp+50h] [xbp-130h]
  char *v85; // [xsp+58h] [xbp-128h]
  __int64 v86; // [xsp+60h] [xbp-120h]
  __int64 *v87; // [xsp+68h] [xbp-118h]
  char *v88; // [xsp+70h] [xbp-110h]
  char *v89; // [xsp+78h] [xbp-108h]
  _DWORD v91[3]; // [xsp+8Ch] [xbp-F4h] BYREF
  __int64 v92; // [xsp+98h] [xbp-E8h]
  __int64 *v93; // [xsp+A0h] [xbp-E0h]
  char *v94; // [xsp+A8h] [xbp-D8h]
  void *v95[2]; // [xsp+B0h] [xbp-D0h] BYREF
  long double v96; // [xsp+C0h] [xbp-C0h] BYREF
  long double v97; // [xsp+D0h] [xbp-B0h]
  long double v98; // [xsp+E0h] [xbp-A0h]
  long double v99; // [xsp+F0h] [xbp-90h]
  _BYTE v100[12]; // [xsp+100h] [xbp-80h] BYREF
  float v101; // [xsp+10Ch] [xbp-74h] BYREF
  float v102; // [xsp+11Ch] [xbp-64h] BYREF

  v7 = a2;
  v8 = a1;
  v92 = a2;
  if ( *(a2 + 132) >= 1 )
  {
    v9 = ZN6Assert7g_falseE;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v79 = 0;
    v80 = 0;
    v81 = 0;
    v87 = 0;
    v88 = 0;
    v83 = 0;
    v84 = 0;
    v85 = 0;
    v82 = 0;
    v93 = 0;
    v94 = 0;
    v89 = 0;
    memset(v91, 0, sizeof(v91));
    while ( 1 )
    {
      v86 = v11;
      v14 = *(*(v7 + 120) + 8 * v11);
      if ( *(v14 + 36) >= 1 )
        break;
LABEL_121:
      if ( *(v14 + 48) > 1 )
        *(v8 + 68) = 1;
      v11 = v86 + 1;
      if ( v86 + 1 >= *(v7 + 132) )
        goto LABEL_127;
    }
    v15 = 0;
    while ( 1 )
    {
      v17 = *(*(v14 + 24) + 8 * v15);
      if ( a3 )
      {
        v18 = (*(*a3 + 16LL))(a3, v14, *(v17 + 8));
        if ( v18 == 2 )
          goto LABEL_8;
        v19 = *(v17 + 8);
        if ( !v19 )
          goto LABEL_25;
      }
      else
      {
        v18 = 0;
        v19 = *(v17 + 8);
        if ( !v19 )
        {
LABEL_25:
          if ( v9 )
          {
            while ( 1 )
              ;
          }
          if ( *(v17 + 24) )
            Node = SCWFile::findNode(v7, v17 + 24);
          else
            Node = 0;
          Scene::addCamera(v8, *(v17 + 16), v14, Node);
          goto LABEL_8;
        }
      }
      if ( v19 != 1 )
        break;
      v23 = *(v17 + 16);
      if ( v18 == 1 )
      {
        if ( v94 == *&v91[1] )
        {
          v28 = v12;
          v29 = v94 - v89;
          v30 = (v94 - v89) >> 3;
          if ( (v30 + 1) >> 61 )
            goto LABEL_157;
          if ( ((*&v91[1] - v89) >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            if ( (*&v91[1] - v89) >> 2 >= (v30 + 1) )
              v31 = (*&v91[1] - v89) >> 2;
            else
              v31 = v30 + 1;
            if ( v31 )
            {
              v32 = v13;
              if ( v31 >> 61 )
                goto LABEL_157;
LABEL_77:
              v45 = ___Znwm(8 * v31);
            }
            else
            {
              v32 = v13;
              v45 = 0;
            }
            v46 = &v45[8 * v30];
            *v46 = v23;
            *&v91[1] = &v45[8 * v31];
            v94 = v46 + 8;
            if ( v29 >= 1 )
              __memcpy(v45, v89, v29);
            v12 = v28;
            if ( v89 )
              ___ZdlPv(v89);
            v89 = v45;
            goto LABEL_115;
          }
          v32 = v13;
          v31 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_77;
        }
        *v94 = v23;
        v94 += 8;
      }
      else
      {
        if ( v9 )
        {
          while ( 1 )
            ;
        }
        if ( v13 >= v93 )
        {
          v24 = v13 - v12;
          v25 = (v13 - v12) >> 4;
          if ( (v25 + 1) >> 60 )
            goto LABEL_157;
          v26 = v12;
          if ( ((v93 - v12) >> 4) <= 0x7FFFFFFFFFFFFFELL )
          {
            if ( v93 - v12 >= (v25 + 1) )
              v27 = v93 - v12;
            else
              v27 = v25 + 1;
            if ( v27 )
            {
              if ( v27 >> 60 )
                goto LABEL_157;
LABEL_62:
              v37 = ___Znwm(16 * v27);
            }
            else
            {
              v37 = 0;
            }
            v38 = &v37[16 * v25];
            v39 = (v38 + 16);
            v93 = &v37[16 * v27];
            *v38 = v23;
            *(v38 + 1) = v14;
            if ( v24 >= 1 )
              __memcpy(v37, v26, v24);
            v9 = v91[0];
            if ( v26 )
              ___ZdlPv(v26);
            v12 = v37;
            v7 = v92;
            v13 = v39;
            v8 = a1;
            goto LABEL_8;
          }
          v27 = 0xFFFFFFFFFFFFFFFLL;
          goto LABEL_62;
        }
        *v13 = v23;
        v13[1] = v14;
        v13 += 2;
      }
LABEL_8:
      if ( ++v15 >= *(v14 + 36) )
        goto LABEL_121;
    }
    if ( v19 != 2 )
      goto LABEL_8;
    v20 = *(v8 + 48);
    if ( v20 )
    {
      v21 = v14;
      if ( v14 )
      {
        v21 = v14;
        if ( v14 != v20 )
        {
          v21 = v14;
          do
            v21 = *(v21 + 16);
          while ( v21 && v21 != v20 );
        }
      }
      if ( v21 != v20 )
        goto LABEL_8;
    }
    v22 = *(v17 + 16);
    if ( v18 != 1 )
    {
      if ( v9 )
      {
        while ( 1 )
          ;
      }
      if ( v87 >= v83 )
      {
        v33 = v12;
        v34 = v87 - v80;
        v35 = (v87 - v80) >> 4;
        if ( (v35 + 1) >> 60 )
          goto LABEL_157;
        v78 = v13;
        if ( ((v83 - v80) >> 4) <= 0x7FFFFFFFFFFFFFELL )
        {
          if ( v83 - v80 >= (v35 + 1) )
            v36 = v83 - v80;
          else
            v36 = v35 + 1;
          if ( v36 )
          {
            if ( v36 >> 60 )
              goto LABEL_157;
LABEL_84:
            v47 = ___Znwm(16 * v36);
          }
          else
          {
            v47 = 0;
          }
          v48 = &v47[16 * v35];
          v83 = &v47[16 * v36];
          *v48 = v22;
          *(v48 + 1) = v14;
          v87 = (v48 + 16);
          if ( v34 >= 1 )
            __memcpy(v47, v80, v34);
          v9 = v91[0];
          if ( v80 )
            ___ZdlPv(v80);
          v80 = v47;
          v12 = v33;
          v7 = v92;
          v13 = v78;
          goto LABEL_8;
        }
        v36 = 0xFFFFFFFFFFFFFFFLL;
        goto LABEL_84;
      }
      *v87 = v22;
      v87[1] = v14;
      v87 += 2;
      goto LABEL_8;
    }
    if ( v88 != v81 )
    {
      *v88 = v22;
      v88 += 8;
LABEL_98:
      *&a5 = *(v7 + 24);
      *&a7 = *(v7 + 28);
      Node::getTransformation(v14, 0, v100, a5, a5, a7);
      xMatrix44::createTRS(v100, &v101, &v102, &v96);
      if ( v84 >= v85 )
      {
        v32 = v13;
        v53 = v12;
        v54 = v84 - v82;
        v55 = (v84 - v82) >> 6;
        if ( (v55 + 1) >> 58 )
          goto LABEL_157;
        if ( ((v85 - v82) >> 6) > 0x1FFFFFFFFFFFFFELL )
        {
          v56 = 0x3FFFFFFFFFFFFFFLL;
          goto LABEL_109;
        }
        if ( (v85 - v82) >> 5 >= (v55 + 1) )
          v56 = (v85 - v82) >> 5;
        else
          v56 = v55 + 1;
        if ( v56 )
        {
          if ( v56 >> 58 )
LABEL_157:
            __abort();
LABEL_109:
          v57 = ___Znwm(v56 << 6);
        }
        else
        {
          v57 = 0;
        }
        a5 = v99;
        v58 = v96;
        a7 = v97;
        v59 = &v57[64 * v55];
        v59[2] = v98;
        v59[3] = a5;
        *v59 = v58;
        v59[1] = a7;
        v84 = v59 + 4;
        v85 = &v57[64 * v56];
        if ( v54 >= 1 )
          __memcpy(v57, v82, v54);
        v12 = v53;
        if ( v82 )
          ___ZdlPv(v82);
        v82 = v57;
LABEL_115:
        v7 = v92;
        v13 = v32;
        v8 = a1;
        v9 = v91[0];
        goto LABEL_8;
      }
      a5 = v98;
      v51 = v99;
      a7 = v96;
      v52 = v97;
      v84[2] = v98;
      v84[3] = v51;
      *v84 = a7;
      v84[1] = v52;
      v84 += 4;
      goto LABEL_8;
    }
    v40 = v12;
    v41 = v88 - v79;
    v42 = (v88 - v79) >> 3;
    if ( (v42 + 1) >> 61 )
      goto LABEL_157;
    if ( ((v81 - v79) >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v44 = v13;
      v43 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v81 - v79) >> 2 >= (v42 + 1) )
        v43 = (v81 - v79) >> 2;
      else
        v43 = v42 + 1;
      if ( !v43 )
      {
        v44 = v13;
        v49 = 0;
        goto LABEL_93;
      }
      v44 = v13;
      if ( v43 >> 61 )
        goto LABEL_157;
    }
    v49 = ___Znwm(8 * v43);
LABEL_93:
    v50 = &v49[8 * v42];
    *v50 = v22;
    v81 = &v49[8 * v43];
    v88 = v50 + 8;
    if ( v41 >= 1 )
      __memcpy(v49, v79, v41);
    v9 = v91[0];
    if ( v79 )
      ___ZdlPv(v79);
    v79 = v49;
    v12 = v40;
    v7 = v92;
    v13 = v44;
    v8 = a1;
    goto LABEL_98;
  }
  v13 = 0;
  v12 = 0;
  v79 = 0;
  v80 = 0;
  v88 = 0;
  v89 = 0;
  v94 = 0;
  v82 = 0;
  v87 = 0;
LABEL_127:
  if ( v89 != v94 )
  {
    v95[0] = 0;
    v95[1] = 0;
    v60 = a4 ? a4 : v95;
    SCWFile::mergeSkeletons(v7, v60);
    if ( v95[0] )
    {
      v62 = v95[0] - 8;
      v61 = *(v95[0] - 1);
      v63 = v13;
      v64 = v12;
      if ( v61 )
      {
        v65 = 16 * v61;
        v66 = v95[0] - 16;
        do
        {
          String::~String(&v66[v65]);
          v65 -= 16;
        }
        while ( v65 );
      }
      ___ZdaPv(v62);
      v12 = v64;
      v7 = v92;
      v13 = v63;
      v8 = a1;
    }
  }
  if ( v80 != v87 )
  {
    v67 = v80;
    do
    {
      Mesh = SCWFile::getMesh(v7, *v67);
      v70 = *v67;
      v69 = v67[1];
      v67 += 2;
      Scene::addMesh(v8, Mesh, v69, v70);
    }
    while ( v67 != v87 );
  }
  if ( v12 != v13 )
  {
    v71 = v12;
    do
    {
      v72 = SCWFile::getMesh(v7, *v71);
      v74 = *v71;
      v73 = v71[1];
      v71 += 2;
      Scene::addController(v8, v72, v73, v74);
    }
    while ( v71 != v13 );
  }
  if ( v79 != v88 )
  {
    v75 = SCWFile::getMesh(v7, v79, (v88 - v79) >> 3, 0, 0, v82);
    Scene::addMesh(v8, v75, 0, *v79);
  }
  if ( v89 != v94 )
  {
    v76 = SCWFile::getMesh(v7, v89, (v94 - v89) >> 3, 0, 0, 0);
    Scene::addController(v8, v76, 0, *v89);
  }
  *(v8 + 69) = *(v7 + 48);
  *&a5 = *(v7 + 24);
  *&a7 = *(v7 + 28);
  Scene::updateInstanceTransformations(v8, 1, a5, a5, a7);
  if ( v82 )
    ___ZdlPv(v82);
  if ( v89 )
    ___ZdlPv(v89);
  if ( v79 )
    ___ZdlPv(v79);
  if ( v12 )
    ___ZdlPv(v12);
  if ( v80 )
    ___ZdlPv(v80);
}
// 1CF1F4: variable 'a5' is possibly undefined
// 1CF1F4: variable 'a7' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000243858) ----------------------------------------------------
__int64 __fastcall Scene::getMeshAnimated(_QWORD *a1, int a2)
{
  return *(*a1 + 104LL * a2 + 89);
}

//----- (00000000002553C4) ----------------------------------------------------
__int64 __fastcall Scene::getMeshGeometry(_QWORD *a1, int a2)
{
  return *(*a1 + 104LL * a2 + 16);
}

//----- (000000000027AC80) ----------------------------------------------------
__int64 __fastcall Scene::getMeshCount(_QWORD *a1)
{
  return -991146299 * ((a1[1] - *a1) >> 3);
}

//----- (000000000027ADA4) ----------------------------------------------------
__int64 __fastcall Scene::getMeshVisibility(_QWORD *a1, int a2)
{
  return *(*a1 + 104LL * a2 + 88);
}

//----- (00000000002A624C) ----------------------------------------------------
void *__fastcall Scene::getCameraId(__int64 a1, int a2)
{
  if ( *(*(a1 + 24) + 88LL * a2 + 8) )
    return *(*(a1 + 24) + 88LL * a2 + 8);
  else
    return &s_emptyString;
}

//----- (00000000002C5D20) ----------------------------------------------------
__int64 __fastcall Scene::getCameraCount(__int64 a1)
{
  return -1171354717 * ((*(a1 + 32) - *(a1 + 24)) >> 3);
}

//----- (000000000031997C) ----------------------------------------------------
void __fastcall Scene::addController(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v8; // x20
  __int64 v9; // x0
  bool v10; // cc
  __int64 v11; // x20
  __int64 v12; // x24
  bool v13; // w26
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x9
  void *v16; // x24
  signed __int64 v17; // x25
  __int64 v18; // x27
  __int64 v19; // x28
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x9
  __int64 v22; // x0
  __int64 v23; // x9
  __int64 v24; // x27
  __int64 v25; // x21
  __int64 v26; // x20

  Mesh::addRef(a2);
  v8 = *(a2 + 552);
  if ( v8 >> 61 )
    v9 = -1;
  else
    v9 = 8 * v8;
  v10 = v8 < 1;
  v11 = ___Znam(v9);
  if ( !v10 )
  {
    v12 = 0;
    do
    {
      *(v11 + 8 * v12) = Mesh::getMaterial(a2, v12);
      ++v12;
    }
    while ( v12 < *(a2 + 552) );
  }
  if ( a3 )
    v13 = isAnimated(a3);
  else
    v13 = 0;
  *(a1 + 68) |= v13;
  v14 = *(a1 + 8);
  v15 = *(a1 + 16);
  if ( v14 >= v15 )
  {
    v16 = *a1;
    v17 = v14 - *a1;
    v18 = 0x4EC4EC4EC4EC4EC5LL * (v17 >> 3);
    v19 = 0x276276276276276LL;
    if ( (v18 + 1) > 0x276276276276276LL )
      __abort();
    v20 = 0x4EC4EC4EC4EC4EC5LL * ((v15 - v16) >> 3);
    if ( v20 > 0x13B13B13B13B13ALL || ((v21 = 2 * v20, v21 >= v18 + 1) ? (v19 = v21) : (v19 = v18 + 1), v19) )
      v22 = ___Znwm(104 * v19);
    else
      v22 = 0;
    v23 = v22 + 8 * (v17 >> 3);
    *v23 = a2;
    *(v23 + 8) = a3;
    *(v23 + 16) = a4;
    v24 = v22 + 104 * v19;
    v25 = v23 + 104;
    *(v23 + 96) = v11;
    v26 = v23 - v17;
    *(v23 + 88) = 1;
    *(v23 + 89) = v13;
    *(v23 + 92) = 1;
    *(v23 + 72) = xmmword_BA4EE4;
    *(v23 + 56) = xmmword_BA4ED4;
    *(v23 + 40) = xmmword_BA4EC4;
    *(v23 + 24) = ZN9xMatrix448identityE;
    if ( v17 >= 1 )
      __memcpy((v23 - v17), v16, v17);
    *a1 = v26;
    *(a1 + 8) = v25;
    *(a1 + 16) = v24;
    if ( v16 )
      ___ZdlPv(v16);
  }
  else
  {
    *v14 = a2;
    *(v14 + 8) = a3;
    *(v14 + 16) = a4;
    *(v14 + 88) = 1;
    *(v14 + 89) = v13;
    *(v14 + 92) = 1;
    *(v14 + 96) = v11;
    *(v14 + 72) = xmmword_BA4EE4;
    *(v14 + 56) = xmmword_BA4ED4;
    *(v14 + 40) = xmmword_BA4EC4;
    *(v14 + 24) = ZN9xMatrix448identityE;
    *(a1 + 8) = v14 + 104;
  }
  *(a1 + 70) = 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000327FA8) ----------------------------------------------------
long double __fastcall Scene::setTransformation(_QWORD *a1, int a2, long double *a3)
{
  long double result; // q0
  long double v4; // q2
  __int128 v5; // q3
  __int64 v6; // x8

  result = a3[2];
  v4 = *a3;
  v5 = *(a3 + 1);
  v6 = *a1 + 104LL * a2;
  *(v6 + 72) = a3[3];
  *(v6 + 56) = result;
  *(v6 + 40) = v5;
  *(v6 + 24) = v4;
  return result;
}

//----- (000000000035AEE0) ----------------------------------------------------
void __fastcall Scene::copyFrom(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // x25
  __int64 v4; // x20
  __int64 v5; // x26
  unsigned __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x21
  __int64 v11; // x23
  __int64 v12; // x16
  __int64 v13; // x19
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x9
  char v16; // w12
  char v17; // w28
  int v18; // w14
  void *v19; // x23
  signed __int64 v20; // x24
  __int64 v21; // x20
  unsigned __int64 v22; // x9
  __int64 v23; // x25
  unsigned __int64 v24; // x9
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 v28; // x19
  __int64 v29; // x21
  __int64 *v30; // x26
  __int64 *i; // x27
  __int64 v32; // x20
  __int64 v33; // x24
  __int64 v34; // x19
  unsigned __int64 v35; // x8
  unsigned __int64 v36; // x9
  void *v37; // x22
  signed __int64 v38; // x23
  __int64 v39; // x25
  unsigned __int64 v40; // x9
  __int64 v41; // x21
  unsigned __int64 v42; // x9
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x25
  __int64 v46; // x19
  __int64 v47; // x24
  int v48; // w22
  int v49; // w24
  int v50; // w23
  __int64 v51; // x0
  unsigned __int64 v52; // x0
  __int64 *v53; // x8
  __int64 v54; // x9
  unsigned __int64 v55; // x21
  __int64 v56; // x11
  int v57; // w9
  _QWORD *v58; // x10
  __int64 v59; // x11
  __int64 v60; // x9
  bool v61; // cc
  __int64 v62; // x10
  _OWORD *v63; // x14
  __int64 *v64; // x13
  __int128 *v65; // x8
  __int64 v66; // x15
  __int128 v67; // q0
  __int128 v68; // q1
  __int64 v69; // t1
  __int64 v70; // x10
  __int64 *v71; // x9
  __int64 *v72; // x8
  __int64 v73; // x14
  _OWORD *v74; // x13
  __int64 *v75; // x12
  __int128 *v76; // x9
  __int64 v77; // x14
  __int128 v78; // q0
  __int128 v79; // q1
  __int64 v80; // t1
  _QWORD *v81; // [xsp+0h] [xbp-110h]
  __int64 v82; // [xsp+8h] [xbp-108h]
  __int64 v83; // [xsp+10h] [xbp-100h]
  char v84; // [xsp+1Ch] [xbp-F4h]
  int v85; // [xsp+20h] [xbp-F0h]
  void **v86; // [xsp+20h] [xbp-F0h]
  _QWORD *v87; // [xsp+28h] [xbp-E8h]
  __int128 v88; // [xsp+30h] [xbp-E0h]
  __int128 v89; // [xsp+40h] [xbp-D0h]
  __int128 v90; // [xsp+50h] [xbp-C0h]
  __int128 v91; // [xsp+60h] [xbp-B0h]
  __int128 v92; // [xsp+70h] [xbp-A0h]
  __int128 v93; // [xsp+80h] [xbp-90h]
  __int128 v94; // [xsp+90h] [xbp-80h]
  __int128 v95; // [xsp+A0h] [xbp-70h]

  v3 = a1;
  std::vector<Scene::MeshInstance>::reserve(a1, 0x4EC4EC4EC4EC4EC5LL * ((a2[1] - *a2) >> 3));
  v5 = *a2;
  v4 = a2[1];
  v81 = a2;
  v87 = v3;
  if ( *a2 != v4 )
  {
    v82 = a2[1];
    do
    {
      Mesh::addRef(*v5);
      v6 = *(*v5 + 552LL);
      if ( v6 >> 61 )
        v7 = -1;
      else
        v7 = 8 * v6;
      v8 = ___Znam(v7);
      v9 = *v5;
      v10 = v8;
      if ( *(*v5 + 552LL) >= 1 )
      {
        v11 = 0;
        do
        {
          *(v10 + 8 * v11) = Mesh::getMaterial(v9, v11);
          v9 = *v5;
          ++v11;
        }
        while ( v11 < *(*v5 + 552LL) );
      }
      v12 = *(v5 + 8);
      v13 = *(v5 + 16);
      v94 = *(v5 + 56);
      v95 = *(v5 + 72);
      v92 = *(v5 + 24);
      v93 = *(v5 + 40);
      v14 = v3[1];
      v15 = v3[2];
      v16 = *(v5 + 88);
      v17 = *(v5 + 89);
      v18 = *(v5 + 92);
      if ( v14 < v15 )
      {
        *v14 = v9;
        *(v14 + 8) = v12;
        *(v14 + 16) = v13;
        *(v14 + 88) = v16;
        *(v14 + 89) = v17;
        *(v14 + 92) = v18;
        *(v14 + 96) = v10;
        *(v14 + 72) = v95;
        *(v14 + 56) = v94;
        *(v14 + 40) = v93;
        *(v14 + 24) = v92;
        v3[1] = v14 + 104;
      }
      else
      {
        v19 = *v3;
        v20 = v14 - *v3;
        v21 = 0x4EC4EC4EC4EC4EC5LL * (v20 >> 3);
        if ( (v21 + 1) > 0x276276276276276LL )
LABEL_70:
          __abort();
        v22 = 0x4EC4EC4EC4EC4EC5LL * ((v15 - v19) >> 3);
        v23 = 0x276276276276276LL;
        if ( v22 > 0x13B13B13B13B13ALL || ((v24 = 2 * v22, v24 >= v21 + 1) ? (v23 = v24) : (v23 = v21 + 1), v23) )
        {
          v84 = *(v5 + 88);
          v85 = *(v5 + 92);
          v83 = *(v5 + 8);
          v25 = ___Znwm(104 * v23);
          v12 = v83;
          v16 = v84;
          v18 = v85;
        }
        else
        {
          v25 = 0;
        }
        v26 = v25 + 8 * (v20 >> 3);
        *v26 = v9;
        *(v26 + 8) = v12;
        *(v26 + 16) = v13;
        v27 = v25 + 104 * v23;
        v28 = v26 + 104;
        *(v26 + 96) = v10;
        v29 = v26 - v20;
        *(v26 + 88) = v16;
        *(v26 + 89) = v17;
        *(v26 + 92) = v18;
        *(v26 + 72) = v95;
        *(v26 + 56) = v94;
        *(v26 + 40) = v93;
        *(v26 + 24) = v92;
        if ( v20 >= 1 )
          __memcpy((v26 - v20), v19, v20);
        v3 = v87;
        *v87 = v29;
        v87[1] = v28;
        v87[2] = v27;
        v4 = v82;
        if ( v19 )
          ___ZdlPv(v19);
      }
      v5 += 104;
    }
    while ( v5 != v4 );
  }
  v86 = (v3 + 3);
  std::vector<Scene::CameraInstance>::reserve((v3 + 3), 0x2E8BA2E8BA2E8BA3LL * ((v81[4] - v81[3]) >> 3));
  v30 = v81[3];
  for ( i = v81[4]; v30 != i; v30 += 11 )
  {
    v32 = *v30;
    v33 = v30[1];
    v34 = v30[2];
    v90 = *(v30 + 7);
    v91 = *(v30 + 9);
    v88 = *(v30 + 3);
    v89 = *(v30 + 5);
    v35 = v3[4];
    v36 = v3[5];
    if ( v35 < v36 )
    {
      *v35 = v32;
      *(v35 + 8) = v33;
      *(v35 + 16) = v34;
      *(v35 + 72) = v91;
      *(v35 + 56) = v90;
      *(v35 + 40) = v89;
      *(v35 + 24) = v88;
      v3[4] = v35 + 88;
    }
    else
    {
      v37 = *v86;
      v38 = v35 - *v86;
      v39 = 0x2E8BA2E8BA2E8BA3LL * (v38 >> 3);
      if ( (v39 + 1) > 0x2E8BA2E8BA2E8BALL )
        goto LABEL_70;
      v40 = 0x2E8BA2E8BA2E8BA3LL * ((v36 - v37) >> 3);
      v41 = 0x2E8BA2E8BA2E8BALL;
      if ( v40 > 0x1745D1745D1745CLL || ((v42 = 2 * v40, v42 >= v39 + 1) ? (v41 = v42) : (v41 = v39 + 1), v41) )
        v43 = ___Znwm(88 * v41);
      else
        v43 = 0;
      v44 = v43 + 8 * (v38 >> 3);
      *v44 = v32;
      *(v44 + 8) = v33;
      *(v44 + 16) = v34;
      v45 = v43 + 88 * v41;
      v46 = v44 + 88;
      v47 = v44 - v38;
      *(v44 + 72) = v91;
      *(v44 + 56) = v90;
      *(v44 + 40) = v89;
      *(v44 + 24) = v88;
      if ( v38 >= 1 )
        __memcpy((v44 - v38), v37, v38);
      v87[5] = v45;
      v3 = v87;
      v87[3] = v47;
      v87[4] = v46;
      if ( v37 )
        ___ZdlPv(v37);
    }
  }
  *(v3 + 3) = *(v81 + 3);
  *(v3 + 16) = *(v81 + 16);
  *(v3 + 68) = *(v81 + 68);
  *(v3 + 69) = *(v81 + 69);
  *(v3 + 70) = *(v81 + 70);
  v48 = *(v81 + 21);
  if ( v48 )
  {
    v49 = *(v3 + 21);
    v50 = v49 + v48;
    if ( *(v3 + 20) >= v49 + v48 )
    {
      v55 = v3[9];
      v59 = (v48 - 1);
      if ( v48 < 1 )
      {
LABEL_68:
        *(v3 + 21) = v50;
        return;
      }
LABEL_61:
      v70 = v59 + 1;
      v71 = v81[9];
      v72 = (v55 + 8LL * v49);
      if ( (v59 + 1) < 4 || v72 < &v71[v59 + 1] && v71 < v55 + 8 * (v49 + v59) + 8 )
        goto LABEL_73;
      v73 = v70 & 0x1FFFFFFFCLL;
      v48 -= v70 & 0xFFFFFFFC;
      v74 = (v55 + 8LL * v49 + 16);
      v75 = &v71[v73];
      v72 = (v72 + v73 * 8);
      v76 = (v71 + 2);
      v77 = v70 & 0x1FFFFFFFCLL;
      do
      {
        v78 = *(v76 - 1);
        v79 = *v76;
        v77 -= 4;
        v76 += 2;
        *(v74 - 1) = v78;
        *v74 = v79;
        v74 += 2;
      }
      while ( v77 );
      v71 = v75;
      if ( v70 != (v70 & 0x1FFFFFFFCLL) )
      {
LABEL_73:
        do
        {
          v80 = *v71++;
          --v48;
          *v72++ = v80;
        }
        while ( v48 > 0 );
      }
      goto LABEL_68;
    }
    if ( v50 >> 61 )
      v51 = -1;
    else
      v51 = 8LL * v50;
    v52 = ___Znam(v51);
    v53 = v3[9];
    v54 = (v49 - 1);
    v55 = v52;
    if ( v49 < 1 )
    {
LABEL_58:
      if ( v53 )
      {
        ___ZdaPv(v53);
        v49 = *(v3 + 21);
      }
      v3[9] = v55;
      *(v3 + 20) = v50;
      v59 = (v48 - 1);
      if ( v48 < 1 )
        goto LABEL_68;
      goto LABEL_61;
    }
    v56 = v54 + 1;
    if ( (v54 + 1) >= 4 )
    {
      v60 = 8 * v54 + 8;
      if ( v52 >= v53 + v60 || (v61 = v52 + v60 > v53, v57 = v49, v58 = v52, !v61) )
      {
        v62 = v56 & 0x1FFFFFFFCLL;
        v63 = (v52 + 16);
        v57 = v49 - (v56 & 0xFFFFFFFC);
        v64 = &v53[v62];
        v58 = (v52 + v62 * 8);
        v65 = (v53 + 2);
        v66 = v56 & 0x1FFFFFFFCLL;
        do
        {
          v67 = *(v65 - 1);
          v68 = *v65;
          v66 -= 4;
          v65 += 2;
          *(v63 - 1) = v67;
          *v63 = v68;
          v63 += 2;
        }
        while ( v66 );
        v53 = v64;
        if ( v56 == (v56 & 0x1FFFFFFFCLL) )
          goto LABEL_57;
      }
    }
    else
    {
      v57 = v49;
      v58 = v52;
    }
    do
    {
      v69 = *v53++;
      --v57;
      *v58++ = v69;
    }
    while ( v57 > 0 );
LABEL_57:
    v53 = v3[9];
    goto LABEL_58;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000393A98) ----------------------------------------------------
_QWORD *__fastcall Scene::setMeshVisibility(_QWORD *result, int a2, char a3)
{
  *(*result + 104LL * a2 + 88) = a3 & 1;
  return result;
}

//----- (0000000000479A2C) ----------------------------------------------------
__int64 __fastcall Scene::getCamera(__int64 a1, int a2)
{
  return *(*(a1 + 24) + 88LL * a2);
}

//----- (000000000047AA68) ----------------------------------------------------
__int64 __fastcall Scene::getMeshMaterial(_QWORD *a1, int a2, int a3)
{
  return *(*(*a1 + 104LL * a2 + 96) + 8LL * a3);
}

//----- (000000000052C60C) ----------------------------------------------------
__int64 __fastcall Scene::getCameraTransformation(__int64 a1, int a2)
{
  return *(a1 + 24) + 88LL * a2 + 24;
}

//----- (00000000005C4EB8) ----------------------------------------------------
// Alternative name is '_ZN5SceneD1Ev'
void __fastcall Scene::~Scene(__int64 a1)
{
  _DWORD **v1; // x20
  _DWORD **v2; // x21
  _DWORD *v4; // x0
  void *v5; // x8
  void *v6; // x0
  _DWORD **v7; // x0

  v1 = *a1;
  v2 = *(a1 + 8);
  if ( *a1 != v2 )
  {
    do
    {
      Mesh::release(*v1);
      v4 = v1[12];
      if ( v4 )
        ___ZdaPv(v4);
      v1 += 13;
    }
    while ( v1 != v2 );
    v1 = *a1;
  }
  v5 = *(a1 + 72);
  v6 = *(a1 + 24);
  *(a1 + 8) = v1;
  *(a1 + 84) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 32) = v6;
  *(a1 + 63) = 0;
  if ( v5 )
  {
    ___ZdaPv(v5);
    v6 = *(a1 + 24);
  }
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  if ( v6 )
  {
    *(a1 + 32) = v6;
    ___ZdlPv(v6);
  }
  v7 = *a1;
  if ( *a1 )
  {
    *(a1 + 8) = v7;
    ___ZdlPv(v7);
  }
}

//----- (00000000005DFDB0) ----------------------------------------------------
__int64 __fastcall Scene::getMeshIndex(__int64 *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  unsigned __int64 v6; // x19
  __int64 v7; // x22
  __int64 v8; // x0

  v2 = *a1;
  v3 = a1[1];
  if ( v3 != *a1 )
  {
    v6 = 0;
    v7 = 8;
    v8 = *(v2 + 8);
    if ( v8 )
      goto LABEL_7;
    while ( 1 )
    {
      ++v6;
      v7 += 104;
      if ( v6 >= 0x4EC4EC4EC4EC4EC5LL * ((v3 - v2) >> 3) )
        break;
      v8 = *(v2 + v7);
      if ( v8 )
      {
LABEL_7:
        if ( String::equalsIgnoreCase(v8, a2) )
          return v6;
        v2 = *a1;
        v3 = a1[1];
      }
    }
  }
  LODWORD(v6) = -1;
  return v6;
}

//----- (00000000005F9C34) ----------------------------------------------------
void __fastcall Scene::addMesh(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v8; // x20
  __int64 v9; // x0
  bool v10; // cc
  __int64 v11; // x20
  __int64 v12; // x24
  bool v13; // w26
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x9
  void *v16; // x24
  signed __int64 v17; // x25
  __int64 v18; // x27
  __int64 v19; // x28
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x9
  __int64 v22; // x0
  __int64 v23; // x9
  __int64 v24; // x27
  __int64 v25; // x21
  __int64 v26; // x20

  Mesh::addRef(a2);
  v8 = *(a2 + 552);
  if ( v8 >> 61 )
    v9 = -1;
  else
    v9 = 8 * v8;
  v10 = v8 < 1;
  v11 = ___Znam(v9);
  if ( !v10 )
  {
    v12 = 0;
    do
    {
      *(v11 + 8 * v12) = Mesh::getMaterial(a2, v12);
      ++v12;
    }
    while ( v12 < *(a2 + 552) );
  }
  if ( a3 )
    v13 = isAnimated(a3);
  else
    v13 = 0;
  *(a1 + 68) |= v13;
  v14 = *(a1 + 8);
  v15 = *(a1 + 16);
  if ( v14 >= v15 )
  {
    v16 = *a1;
    v17 = v14 - *a1;
    v18 = 0x4EC4EC4EC4EC4EC5LL * (v17 >> 3);
    v19 = 0x276276276276276LL;
    if ( (v18 + 1) > 0x276276276276276LL )
      __abort();
    v20 = 0x4EC4EC4EC4EC4EC5LL * ((v15 - v16) >> 3);
    if ( v20 > 0x13B13B13B13B13ALL || ((v21 = 2 * v20, v21 >= v18 + 1) ? (v19 = v21) : (v19 = v18 + 1), v19) )
      v22 = ___Znwm(104 * v19);
    else
      v22 = 0;
    v23 = v22 + 8 * (v17 >> 3);
    *v23 = a2;
    *(v23 + 8) = a3;
    *(v23 + 16) = a4;
    v24 = v22 + 104 * v19;
    v25 = v23 + 104;
    *(v23 + 96) = v11;
    v26 = v23 - v17;
    *(v23 + 88) = 1;
    *(v23 + 89) = v13;
    *(v23 + 92) = 0;
    *(v23 + 72) = xmmword_BA4EE4;
    *(v23 + 56) = xmmword_BA4ED4;
    *(v23 + 40) = xmmword_BA4EC4;
    *(v23 + 24) = ZN9xMatrix448identityE;
    if ( v17 >= 1 )
      __memcpy((v23 - v17), v16, v17);
    *a1 = v26;
    *(a1 + 8) = v25;
    *(a1 + 16) = v24;
    if ( v16 )
      ___ZdlPv(v16);
  }
  else
  {
    *v14 = a2;
    *(v14 + 8) = a3;
    *(v14 + 16) = a4;
    *(v14 + 88) = 1;
    *(v14 + 89) = v13;
    *(v14 + 92) = 0;
    *(v14 + 96) = v11;
    *(v14 + 72) = xmmword_BA4EE4;
    *(v14 + 56) = xmmword_BA4ED4;
    *(v14 + 40) = xmmword_BA4EC4;
    *(v14 + 24) = ZN9xMatrix448identityE;
    *(a1 + 8) = v14 + 104;
  }
  *(a1 + 70) = 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000660E24) ----------------------------------------------------
void __fastcall Scene::getAABB(__int64 *a1, float32x2_t *a2, float32x2_t *a3)
{
  __int64 v3; // x8
  __int64 v7; // x22
  __int64 i; // x23
  __int64 v9; // x2
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x8
  float32x2_t v12; // [xsp+0h] [xbp-50h] BYREF
  int v13; // [xsp+8h] [xbp-48h]
  float32x2_t v14; // [xsp+10h] [xbp-40h] BYREF
  int v15; // [xsp+18h] [xbp-38h]

  a2->n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
  a2[1].n64_u32[0] = 2139095039;
  a3->n64_u64[0] = 0x80000000800000LL;
  a3[1].n64_u32[0] = -8388609;
  v3 = *a1;
  if ( (-991146299 * ((a1[1] - *a1) >> 3)) >= 1 )
  {
    v7 = 0;
    for ( i = -991146299 * ((a1[1] - *a1) >> 3) - 1LL; ; --i )
    {
      v9 = v3 + v7;
      if ( *(v3 + v7 + 88) )
      {
        v14.n64_u64[0] = 0;
        v15 = 0;
        v12.n64_u64[0] = 0;
        v13 = 0;
        v10 = *(*v9 + 556LL);
        v15 = *(*v9 + 564LL);
        v14.n64_u64[0] = v10;
        v11 = *(*v9 + 568LL);
        v13 = *(*v9 + 576LL);
        v12.n64_u64[0] = v11;
        transformAabb(&v14, &v12, (v9 + 24));
        mergeAabbs(a2, a3, &v14, &v12);
      }
      if ( !i )
        break;
      v3 = *a1;
      v7 += 104;
    }
  }
}

//----- (000000000066F384) ----------------------------------------------------
__int64 **__fastcall Scene::getMovieClipTextures(__int64 **a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  int v4; // w24
  __int64 v5; // x26
  __int64 v6; // x27
  int v7; // w8
  __int64 v8; // x28
  __int64 *v9; // x8
  __int64 v10; // x25
  __int64 v11; // x22
  __int64 v12; // x9
  int v14; // w21
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x20
  __int64 v20; // x11
  int v21; // w9
  _QWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x14
  __int64 *v27; // x13
  __int128 *v28; // x8
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // t1
  __int64 *v34; // [xsp+8h] [xbp-68h]
  __int64 *v35; // [xsp+10h] [xbp-60h]
  __int64 v36; // [xsp+18h] [xbp-58h]

  if ( *(a1 + 70) )
  {
    v3 = *a1;
    v2 = a1[1];
    *(a1 + 21) = 0;
    v34 = v2;
    if ( v3 != v2 )
    {
      v4 = 0;
      if ( *(v3 + 88) )
        goto LABEL_6;
      do
      {
        do
        {
LABEL_4:
          v3 += 13;
          if ( v3 == v34 )
            goto LABEL_39;
        }
        while ( !*(v3 + 88) );
LABEL_6:
        v36 = *v3;
      }
      while ( *(*v3 + 552) < 1 );
      v5 = 0;
      v35 = v3;
      while ( 1 )
      {
        v6 = *(v3[12] + 8 * v5);
        v7 = *(v6 + 468);
        if ( v7 >= 1 )
          break;
LABEL_8:
        v3 = v35;
        if ( ++v5 >= *(v36 + 552) )
          goto LABEL_4;
      }
      v8 = 0;
      while ( 1 )
      {
        v10 = v4;
        v11 = *(*(v6 + 456) + 8 * v8);
        v12 = v4;
        while ( v12 >= 1 )
        {
          if ( a1[9][--v12] == v11 )
            goto LABEL_13;
        }
        if ( v4 != *(a1 + 20) )
          goto LABEL_12;
        v14 = 2 * v4 ? 2 * v4 : 5;
        if ( v4 >= v14 )
          goto LABEL_12;
        v15 = v14 >> 61 ? -1LL : 8LL * v14;
        v16 = ___Znam(v15);
        v17 = a1[9];
        v18 = (v4 - 1);
        v19 = v16;
        if ( v4 >= 1 )
          break;
LABEL_37:
        if ( v17 )
        {
          ___ZdaPv(v17);
          v4 = *(a1 + 21);
          v10 = v4;
        }
        a1[9] = v19;
        *(a1 + 20) = v14;
LABEL_12:
        v9 = a1[9];
        *(a1 + 21) = ++v4;
        v9[v10] = v11;
        v7 = *(v6 + 468);
LABEL_13:
        if ( ++v8 >= v7 )
          goto LABEL_8;
      }
      v20 = v18 + 1;
      if ( (v18 + 1) >= 4 )
      {
        v23 = v18;
        if ( v16 >= &v17[v23 + 1] || (v24 = v16 + v23 * 8 + 8 > v17, v21 = v4, v22 = v16, !v24) )
        {
          v25 = v20 & 0x1FFFFFFFCLL;
          v26 = (v16 + 16);
          v21 = v4 - (v20 & 0xFFFFFFFC);
          v27 = &v17[v25];
          v22 = (v16 + v25 * 8);
          v28 = (v17 + 2);
          v29 = v20 & 0x1FFFFFFFCLL;
          do
          {
            v30 = *(v28 - 1);
            v31 = *v28;
            v29 -= 4;
            v28 += 2;
            *(v26 - 1) = v30;
            *v26 = v31;
            v26 += 2;
          }
          while ( v29 );
          v17 = v27;
          if ( v20 == (v20 & 0x1FFFFFFFCLL) )
            goto LABEL_36;
        }
      }
      else
      {
        v21 = v4;
        v22 = v16;
      }
      do
      {
        v32 = *v17++;
        --v21;
        *v22++ = v32;
      }
      while ( v21 > 0 );
LABEL_36:
      v17 = a1[9];
      goto LABEL_37;
    }
LABEL_39:
    *(a1 + 70) = 0;
  }
  return a1 + 9;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000068EAF0) ----------------------------------------------------
__int64 __fastcall Scene::getMeshMaterials(_QWORD *a1, int a2)
{
  return *(*a1 + 104LL * a2 + 96);
}

//----- (00000000006D4C70) ----------------------------------------------------
__int64 __fastcall Scene::getMeshNode(_QWORD *a1, int a2)
{
  return *(*a1 + 104LL * a2 + 8);
}

//----- (0000000000702834) ----------------------------------------------------
void __fastcall Scene::setFrame(__int64 a1, long double a2, long double a3, long double a4)
{
  if ( *(a1 + 68) )
  {
    if ( *(a1 + 64) != *&a2 )
      Scene::updateInstanceTransformations(a1, 0, a2, a3, a4);
  }
}

//----- (000000000073F3AC) ----------------------------------------------------
__int64 __fastcall Scene::setMeshMaterial(__int64 result, int a2, int a3, __int64 a4)
{
  *(*(*result + 104LL * a2 + 96) + 8LL * a3) = a4;
  *(result + 70) = 1;
  return result;
}

//----- (0000000000770B94) ----------------------------------------------------
void __fastcall Scene::addCamera(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x9
  void *v10; // x22
  signed __int64 v11; // x23
  __int64 v12; // x25
  __int64 v13; // x26
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x9
  __int64 v16; // x0
  __int64 v17; // x9
  __int64 v18; // x25
  __int64 v19; // x21
  __int64 v20; // x20

  v6 = a1[4];
  v7 = a1[5];
  if ( v6 >= v7 )
  {
    v10 = a1[3];
    v11 = v6 - v10;
    v12 = 0x2E8BA2E8BA2E8BA3LL * ((v6 - v10) >> 3);
    v13 = 0x2E8BA2E8BA2E8BALL;
    if ( (v12 + 1) > 0x2E8BA2E8BA2E8BALL )
      __abort();
    v14 = 0x2E8BA2E8BA2E8BA3LL * ((v7 - v10) >> 3);
    if ( v14 > 0x1745D1745D1745CLL || ((v15 = 2 * v14, v15 >= v12 + 1) ? (v13 = v15) : (v13 = v12 + 1), v13) )
      v16 = ___Znwm(88 * v13);
    else
      v16 = 0;
    v17 = v16 + 88 * v12;
    *v17 = a2;
    *(v17 + 8) = a3;
    *(v17 + 16) = a4;
    v18 = v16 + 88 * v13;
    v19 = v17 + 88;
    v20 = v17 - v11;
    *(v17 + 72) = xmmword_BA4EE4;
    *(v17 + 56) = xmmword_BA4ED4;
    *(v17 + 40) = xmmword_BA4EC4;
    *(v17 + 24) = ZN9xMatrix448identityE;
    if ( v11 >= 1 )
      __memcpy((v17 - v11), v10, v11);
    a1[3] = v20;
    a1[4] = v19;
    a1[5] = v18;
    if ( v10 )
      ___ZdlPv(v10);
  }
  else
  {
    *v6 = a2;
    *(v6 + 8) = a3;
    *(v6 + 16) = a4;
    *(v6 + 72) = xmmword_BA4EE4;
    *(v6 + 56) = xmmword_BA4ED4;
    *(v6 + 40) = xmmword_BA4EC4;
    *(v6 + 24) = ZN9xMatrix448identityE;
    a1[4] = v6 + 88;
  }
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000007BF2BC) ----------------------------------------------------
// Alternative name is '_ZN5SceneC1Ev'
long double __fastcall Scene::Scene(__int64 a1)
{
  long double result; // q0

  *(a1 + 63) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000086998C) ----------------------------------------------------
__int64 __fastcall Scene::getTransformation(_QWORD *a1, int a2)
{
  return *a1 + 104LL * a2 + 24;
}

//----- (00000000008B7F40) ----------------------------------------------------
void __fastcall Scene::updateInstanceTransformations(
        __int64 *a1,
        char a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 v5; // x22
  __int64 v6; // x23
  bool v11; // zf
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q3
  __int64 v15; // x0
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 i; // x23
  __int128 v23; // q1
  __int128 v24; // q2
  __int128 v25; // q3
  __int64 v26; // x0
  float32x2_t v27; // d2
  float v28; // s3
  _OWORD v29[4]; // [xsp+0h] [xbp-210h] BYREF
  unsigned __int64 v30; // [xsp+40h] [xbp-1D0h] BYREF
  float v31; // [xsp+48h] [xbp-1C8h]
  unsigned __int64 v32; // [xsp+68h] [xbp-1A8h] BYREF
  float v33; // [xsp+70h] [xbp-1A0h]
  __int64 v34; // [xsp+78h] [xbp-198h] BYREF
  int v35; // [xsp+80h] [xbp-190h]
  unsigned __int64 v36; // [xsp+88h] [xbp-188h] BYREF
  float v37; // [xsp+90h] [xbp-180h]
  unsigned __int64 v38; // [xsp+98h] [xbp-178h] BYREF
  float v39; // [xsp+A0h] [xbp-170h]
  __int64 v40; // [xsp+A8h] [xbp-168h]
  int v41; // [xsp+B0h] [xbp-160h]
  unsigned __int64 v42; // [xsp+B8h] [xbp-158h]
  float v43; // [xsp+C0h] [xbp-150h]
  float32x2_t v44; // [xsp+C8h] [xbp-148h]
  float v45; // [xsp+D0h] [xbp-140h]
  _BYTE v46[12]; // [xsp+D8h] [xbp-138h] BYREF
  float v47; // [xsp+E4h] [xbp-12Ch] BYREF
  float v48; // [xsp+F4h] [xbp-11Ch] BYREF
  __int128 v49; // [xsp+100h] [xbp-110h] BYREF
  __int128 v50; // [xsp+110h] [xbp-100h]
  __int128 v51; // [xsp+120h] [xbp-F0h]
  __int128 v52; // [xsp+130h] [xbp-E0h]
  _BYTE v53[40]; // [xsp+140h] [xbp-D0h] BYREF
  __int128 v54; // [xsp+168h] [xbp-A8h] BYREF
  __int128 v55; // [xsp+178h] [xbp-98h]
  __int64 v56; // [xsp+188h] [xbp-88h]
  __int128 v57; // [xsp+190h] [xbp-80h] BYREF
  __int128 v58; // [xsp+1A0h] [xbp-70h] BYREF
  __int64 v59; // [xsp+1B0h] [xbp-60h]

  v5 = *a1;
  v6 = a1[1];
  v11 = *a1 == v6;
  *(a1 + 16) = LODWORD(a3);
  if ( !v11 )
  {
    if ( (a2 & 1) != 0 )
    {
      do
      {
        if ( !*(v5 + 92) )
        {
          v19 = *(v5 + 8);
          if ( *(v5 + 89) || v19 )
          {
            Node::getTransformation(v19, a1[6], &v57, a3, a4, a5);
            v20 = a1[7];
            if ( v20 )
            {
              Node::getTransformation(v20, 0, v53, a3, a4, a5);
              Node::transform(v53, &v57, &v54);
              v57 = v54;
              v58 = v55;
              v59 = v56;
            }
            xMatrix44::createTRS(&v57, &v57 + 3, &v58 + 3, &v49);
            v16 = v51;
            v18 = v49;
            v17 = v50;
            *(v5 + 72) = v52;
            *(v5 + 56) = v16;
            *(v5 + 40) = v17;
            *(v5 + 24) = v18;
          }
        }
        v5 += 104;
      }
      while ( v6 != v5 );
    }
    else
    {
      do
      {
        if ( !*(v5 + 92) && *(v5 + 89) )
        {
          Node::getTransformation(*(v5 + 8), a1[6], &v57, a3, a4, a5);
          v15 = a1[7];
          if ( v15 )
          {
            Node::getTransformation(v15, 0, v53, a3, a4, a5);
            Node::transform(v53, &v57, &v54);
            v57 = v54;
            v58 = v55;
            v59 = v56;
          }
          xMatrix44::createTRS(&v57, &v57 + 3, &v58 + 3, &v49);
          v12 = v51;
          v14 = v49;
          v13 = v50;
          *(v5 + 72) = v52;
          *(v5 + 56) = v12;
          *(v5 + 40) = v13;
          *(v5 + 24) = v14;
        }
        v5 += 104;
      }
      while ( v6 != v5 );
    }
  }
  v21 = a1[3];
  for ( i = a1[4]; i != v21; v21 += 88 )
  {
    Node::getTransformation(*(v21 + 8), 0, v46, a3, a4, a5);
    xMatrix44::createTRS(v46, &v47, &v48, &v38);
    v33 = 0.0;
    v32 = 0;
    v36 = v44.n64_u64[0];
    v37 = v45;
    v34 = v40;
    v35 = v41;
    v26 = *(v21 + 16);
    if ( v26 )
    {
      Node::getTransformation(v26, 0, &v30, a3, a4, a5);
      v32 = v30;
      v33 = v31;
    }
    else
    {
      if ( *(a1 + 69) )
      {
        v27.n64_u64[0] = v38;
        v28 = v39;
      }
      else
      {
        v27.n64_u64[0] = v42;
        v28 = v43;
      }
      v32 = vsub_f32(v44, v27).n64_u64[0];
      v33 = v45 - v28;
    }
    xMatrix44::createLookAt(&v36, &v32, &v34, v29);
    v23 = v29[2];
    v25 = v29[0];
    v24 = v29[1];
    *(v21 + 72) = v29[3];
    *(v21 + 56) = v23;
    *(v21 + 40) = v24;
    *(v21 + 24) = v25;
  }
}

//----- (00000000008BC3A0) ----------------------------------------------------
void __fastcall Scene::applyMeshTransformations(__int64 *a1, __int64 a2, __int64 a3, float *a4)
{
  __int64 v4; // x23
  __int64 v5; // x24
  __int64 Bone; // x0
  __int64 v10; // x22
  float32x4_t v11; // q1
  float32x4_t v12; // q2
  float32x4_t v13; // q3
  float32x4_t v14[4]; // [xsp+0h] [xbp-70h] BYREF

  v4 = *a1;
  v5 = a1[1];
  if ( *a1 != v5 )
  {
    do
    {
      String::operator=(*(v4 + 8), a3);
      if ( *(v4 + 8) )
      {
        Bone = Skeleton::findBone(a2, a3, 0);
        if ( Bone )
        {
          v10 = Bone;
          xMatrix44::xMatrix44(v14);
          xMatrix44::multiply((v10 + 164), a4, v14);
          v11 = v14[2];
          v13 = v14[0];
          v12 = v14[1];
          *(v4 + 72) = v14[3];
          *(v4 + 56) = v11;
          *(v4 + 40) = v12;
          *(v4 + 24) = v13;
        }
      }
      v4 += 104;
    }
    while ( v5 != v4 );
  }
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (000000000090AB3C) ----------------------------------------------------
__int64 **__fastcall Scene::preCacheMovieClipTextureFrames(__int64 **a1)
{
  __int64 **result; // x0
  __int64 v2; // x8
  __int64 *v3; // x19
  __int64 v4; // x20
  __int64 v5; // t1

  result = Scene::getMovieClipTextures(a1);
  v2 = *(result + 3);
  if ( v2 )
  {
    v3 = *result;
    v4 = 8 * v2;
    do
    {
      v5 = *v3++;
      result = MovieClipTexture::preCacheFrames(v5);
      v4 -= 8;
    }
    while ( v4 );
  }
  return result;
}

//----- (000000000093F0A4) ----------------------------------------------------
__int64 __fastcall Scene::applyMeshTransformations(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v5; // x1
  __int128 v6; // q1
  __int128 v7; // q2
  __int128 v8; // q3

  v2 = *result;
  v3 = *(result + 8);
  if ( *result != v3 )
  {
    if ( !*(v2 + 92) )
      goto LABEL_5;
    while ( 1 )
    {
      v2 += 104;
      if ( v3 == v2 )
        break;
      if ( !*(v2 + 92) )
      {
LABEL_5:
        v5 = *(v2 + 8);
        if ( v5 )
        {
          result = Skeleton::findBone(a2, v5, 0);
          if ( result )
          {
            v6 = *(result + 196);
            v7 = *(result + 180);
            v8 = *(result + 164);
            *(v2 + 72) = *(result + 212);
            *(v2 + 56) = v6;
            *(v2 + 40) = v7;
            *(v2 + 24) = v8;
          }
        }
      }
    }
  }
  return result;
}

//----- (000000000094AEF4) ----------------------------------------------------
void *__fastcall Scene::getMeshId(_QWORD *a1, int a2)
{
  if ( *(*a1 + 104LL * a2 + 8) )
    return *(*a1 + 104LL * a2 + 8);
  else
    return &s_emptyString;
}
