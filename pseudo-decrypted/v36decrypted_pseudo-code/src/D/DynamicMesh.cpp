//
// Group: DynamicMesh
// Total functions: 3
//

//----- (0000000000224DD8) ----------------------------------------------------
float32x2_t __fastcall DynamicMesh::getAABB(
        __int64 a1,
        int a2,
        __int64 a3,
        float32x2_t *a4,
        float32x2_t *a5,
        long double a6)
{
  float32x2_t v9; // d1
  float v10; // s3
  float32x2_t v11; // d2
  __int64 v12; // x8
  __int64 *v13; // x9
  __int64 v14; // t1
  float32x2_t v15; // d5
  float32x2_t v16; // d4
  float32x2_t v17; // d6
  float32x2_t v18; // d7
  float32x4_t *v19; // x0
  long double v20; // q0
  float v21; // s1
  float32x4_t *v22; // x0
  long double v23; // q0
  float32x4_t *v24; // x0
  long double v25; // q0
  float32x4_t *v26; // x0
  long double v27; // q0
  float32x4_t *v28; // x0
  long double v29; // q0
  float32x4_t *v30; // x0
  long double v31; // q0
  float32x4_t *v32; // x0
  long double v33; // q0
  float32x4_t *v34; // x0
  float32x2_t v35; // d0
  float32x2_t result; // d0
  unsigned __int64 v37; // [xsp+0h] [xbp-E0h] BYREF
  float v38; // [xsp+8h] [xbp-D8h]
  float v39; // [xsp+Ch] [xbp-D4h]
  float32x2_t v40; // [xsp+10h] [xbp-D0h] BYREF
  float v41; // [xsp+18h] [xbp-C8h]
  float v42; // [xsp+1Ch] [xbp-C4h]
  float32x2_t v43; // [xsp+20h] [xbp-C0h] BYREF
  float v44; // [xsp+28h] [xbp-B8h]
  float v45; // [xsp+2Ch] [xbp-B4h]
  float32x2_t v46; // [xsp+30h] [xbp-B0h] BYREF
  float v47; // [xsp+38h] [xbp-A8h]
  float v48; // [xsp+3Ch] [xbp-A4h]
  float32x2_t v49; // [xsp+40h] [xbp-A0h] BYREF
  int v50; // [xsp+48h] [xbp-98h]
  float v51; // [xsp+4Ch] [xbp-94h]
  float32x2_t v52; // [xsp+50h] [xbp-90h] BYREF
  int v53; // [xsp+58h] [xbp-88h]
  float v54; // [xsp+5Ch] [xbp-84h]
  float32x2_t v55; // [xsp+60h] [xbp-80h] BYREF
  int v56; // [xsp+68h] [xbp-78h]
  float v57; // [xsp+6Ch] [xbp-74h]
  float32x2_t v58; // [xsp+70h] [xbp-70h] BYREF
  int v59; // [xsp+78h] [xbp-68h]
  float v60; // [xsp+7Ch] [xbp-64h]

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v9.n64_u64[0] = *(*a1 + 16LL);
  v10 = *(*a1 + 24LL);
  v11.n64_u64[0] = *(*a1 + 28LL);
  LODWORD(a6) = *(*a1 + 36LL);
  if ( a2 >= 2 )
  {
    v12 = a2 - 1LL;
    v13 = (a1 + 8);
    do
    {
      v14 = *v13++;
      v15.n64_u64[0] = v11.n64_u64[0];
      v16.n64_u64[0] = v9.n64_u64[0];
      --v12;
      v17.n64_u64[0] = *(v14 + 16);
      v18.n64_u64[0] = *(v14 + 28);
      v9.n64_u64[0] = vminnm_f32(v9, v17).n64_u64[0];
      v10 = fminf(v10, *(v14 + 24));
      v11.n64_u64[0] = vmaxnm_f32(v11, v18).n64_u64[0];
      *&a6 = fmaxf(*&a6, *(v14 + 36));
    }
    while ( v12 );
    v11.n64_u64[0] = vmaxnm_f32(v15, v18).n64_u64[0];
    v9.n64_u64[0] = vminnm_f32(v16, v17).n64_u64[0];
  }
  v37 = v9.n64_u64[0];
  v38 = v10;
  v41 = v10;
  v44 = v10;
  v46.n64_u64[0] = v11.n64_u64[0];
  v47 = v10;
  v49.n64_u64[0] = v9.n64_u64[0];
  v50 = LODWORD(a6);
  v53 = LODWORD(a6);
  v56 = LODWORD(a6);
  v58.n64_u64[0] = v11.n64_u64[0];
  v59 = LODWORD(a6);
  v39 = 1.0;
  v42 = 1.0;
  v45 = 1.0;
  v48 = 1.0;
  v51 = 1.0;
  v54 = 1.0;
  v57 = 1.0;
  v40.n64_u64[0] = __PAIR64__(v9.n64_u32[1], v11.n64_u32[0]);
  v43.n64_u64[0] = __PAIR64__(v11.n64_u32[1], v9.n64_u32[0]);
  v52.n64_u64[0] = __PAIR64__(v9.n64_u32[1], v11.n64_u32[0]);
  v55.n64_u64[0] = __PAIR64__(v11.n64_u32[1], v9.n64_u32[0]);
  v60 = 1.0;
  v19 = xMatrix44::operator float const*(a3, a6);
  *&v20 = xMatrix44::transformVector4f(v19, &v37);
  v21 = *&v37 * (1.0 / v39);
  *&v20 = *(&v37 + 1) * (1.0 / v39);
  a4->n64_f32[0] = v21;
  a4->n64_u32[1] = LODWORD(v20);
  a5->n64_f32[0] = v21;
  a5->n64_u32[1] = LODWORD(v20);
  v22 = xMatrix44::operator float const*(a3, v20);
  *&v23 = xMatrix44::transformVector4f(v22, &v40);
  *&v23 = vmul_n_f32(v40, 1.0 / v42);
  a4->n64_u64[0] = vminnm_f32(a4->n64_u64[0], *&v23).n64_u64[0];
  *&v23 = vmaxnm_f32(a5->n64_u64[0], *&v23);
  a5->n64_u64[0] = *&v23;
  v24 = xMatrix44::operator float const*(a3, v23);
  *&v25 = xMatrix44::transformVector4f(v24, &v43);
  *&v25 = vmul_n_f32(v43, 1.0 / v45);
  a4->n64_u64[0] = vminnm_f32(a4->n64_u64[0], *&v25).n64_u64[0];
  *&v25 = vmaxnm_f32(a5->n64_u64[0], *&v25);
  a5->n64_u64[0] = *&v25;
  v26 = xMatrix44::operator float const*(a3, v25);
  *&v27 = xMatrix44::transformVector4f(v26, &v46);
  *&v27 = vmul_n_f32(v46, 1.0 / v48);
  a4->n64_u64[0] = vminnm_f32(a4->n64_u64[0], *&v27).n64_u64[0];
  *&v27 = vmaxnm_f32(a5->n64_u64[0], *&v27);
  a5->n64_u64[0] = *&v27;
  v28 = xMatrix44::operator float const*(a3, v27);
  *&v29 = xMatrix44::transformVector4f(v28, &v49);
  *&v29 = vmul_n_f32(v49, 1.0 / v51);
  a4->n64_u64[0] = vminnm_f32(a4->n64_u64[0], *&v29).n64_u64[0];
  *&v29 = vmaxnm_f32(a5->n64_u64[0], *&v29);
  a5->n64_u64[0] = *&v29;
  v30 = xMatrix44::operator float const*(a3, v29);
  *&v31 = xMatrix44::transformVector4f(v30, &v52);
  *&v31 = vmul_n_f32(v52, 1.0 / v54);
  a4->n64_u64[0] = vminnm_f32(a4->n64_u64[0], *&v31).n64_u64[0];
  *&v31 = vmaxnm_f32(a5->n64_u64[0], *&v31);
  a5->n64_u64[0] = *&v31;
  v32 = xMatrix44::operator float const*(a3, v31);
  *&v33 = xMatrix44::transformVector4f(v32, &v55);
  *&v33 = vmul_n_f32(v55, 1.0 / v57);
  a4->n64_u64[0] = vminnm_f32(a4->n64_u64[0], *&v33).n64_u64[0];
  *&v33 = vmaxnm_f32(a5->n64_u64[0], *&v33);
  a5->n64_u64[0] = *&v33;
  v34 = xMatrix44::operator float const*(a3, v33);
  xMatrix44::transformVector4f(v34, &v58);
  v35.n64_u64[0] = vmul_n_f32(v58, 1.0 / v60).n64_u64[0];
  a4->n64_u64[0] = vminnm_f32(a4->n64_u64[0], v35).n64_u64[0];
  result.n64_u64[0] = vmaxnm_f32(a5->n64_u64[0], v35).n64_u64[0];
  a5->n64_u64[0] = result.n64_u64[0];
  return result;
}
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000391094) ----------------------------------------------------
// Alternative name is '_ZN11DynamicMeshD1Ev'
long double __fastcall DynamicMesh::~DynamicMesh(__int64 a1)
{
  __int64 v2; // x1
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  long double result; // q0

  if ( SUPPORTED_GL_OES_vertex_array_object && *a1 )
    glDeleteVertexArraysOES(1, a1);
  v2 = *(a1 + 4);
  if ( v2 )
  {
    DebugPerformanceHud::delGenID(2, v2);
    __glDeleteBuffers(1, a1 + 4);
  }
  v3 = *(a1 + 8);
  if ( v3 )
    ___ZdaPv(v3);
  v4 = *(a1 + 56);
  *(a1 + 8) = 0;
  if ( v4 )
    ___ZdaPv(v4);
  v5 = *(a1 + 64);
  *(a1 + 56) = 0;
  if ( v5 )
    ___ZdaPv(v5);
  v6 = *(a1 + 72);
  *(a1 + 64) = 0;
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 48) = 0;
  *(a1 + 84) = 0;
  *(a1 + 100) = 0;
  *(a1 + 92) = 0;
  *(a1 + 108) = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 80) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *&result = 0u;
  return result;
}
// 182AC0: using guessed type __int64 __fastcall __glDeleteBuffers(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// 11EE9D0: using guessed type char SUPPORTED_GL_OES_vertex_array_object;
// 11F6B00: using guessed type __int64 (__fastcall *glDeleteVertexArraysOES)(_QWORD, _QWORD);

//----- (0000000000634DCC) ----------------------------------------------------
long double __fastcall DynamicMesh::DynamicMesh(__int64 a1)
{
  long double result; // q0

  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 80) = 0;
  *(a1 + 72) = 0;
  *(a1 + 48) = 0;
  *(a1 + 84) = 0;
  *(a1 + 100) = 0;
  *(a1 + 92) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 108) = 0;
  *&result = 0u;
  return result;
}
