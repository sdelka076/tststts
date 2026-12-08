//
// Group: SourceArray
// Total functions: 5
//

//----- (000000000029E8B4) ----------------------------------------------------
int32x4_t __fastcall SourceArray::getDataArray(__int64 a1, __int64 a2, int a3, int a4, unsigned int a5, int32x4_t *a6)
{
  int Index; // w0
  int32x4_t result; // q0
  __int64 v12; // x8
  __int64 v13; // x10
  __int64 v14; // x12
  __int64 v15; // x11
  _DWORD *v16; // x13
  int *v17; // x8
  int v18; // t1
  __int64 v19; // x8
  __int64 v20; // x9
  int v21; // w10
  int32x4_t *v22; // x13
  int32x4_t *v23; // x14
  __int64 v24; // x15
  int32x4_t v25; // q1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  Index = IndexArray::getIndex(a2, a3, *(a1 + 24));
  if ( *a1 == 1 )
  {
    if ( a5 < 1 )
      return result;
    v12 = *(a1 + 48);
    v13 = *(a1 + 32) * Index;
    if ( a5 < 8 || v12 + 4 * (a4 + v13 + a5) > a6 && v12 + 4 * v13 + 4LL * a4 < a6->n128_u64 + 4 * a5 )
    {
      v14 = 0;
LABEL_9:
      v15 = a5 - v14;
      v16 = a6 + v14;
      v17 = (v12 + 4 * (v14 + a4 + v13));
      do
      {
        v18 = *v17++;
        --v15;
        *v16++ = v18;
      }
      while ( v15 );
      return result;
    }
    v14 = a5 & 0xFFFFFFF8;
    v22 = a6 + 1;
    v23 = (v12 + 4 * (a4 + v13) + 16);
    v24 = v14;
    do
    {
      result = v23[-1];
      v25 = *v23;
      v24 -= 8;
      v23 += 2;
      v22[-1] = result;
      *v22 = v25;
      v22 += 2;
    }
    while ( v24 );
    if ( v14 != a5 )
      goto LABEL_9;
  }
  else if ( a5 >= 1 )
  {
    v19 = *(a1 + 48);
    v20 = a5;
    v21 = a4 + Index * *(a1 + 32);
    do
    {
      result.n128_u16[0] = *(v19 + 2LL * v21);
      --v20;
      ++v21;
      result = vmovl_s16(result.n128_u64[0]);
      result.n128_f32[0] = *(a1 + 40) * result.n128_i32[0];
      a6->n128_u32[0] = result.n128_u32[0];
      a6 = (a6 + 4);
    }
    while ( v20 );
  }
  return result;
}
// 29E9A8: variable 'result' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003B6E34) ----------------------------------------------------
// Alternative name is '_ZN11SourceArrayD1Ev'
void __fastcall SourceArray::~SourceArray(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 48);
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = 0;
  v3 = String::operator=(a1 + 8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13247);
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  String::~String(v3);
}

//----- (0000000000577548) ----------------------------------------------------
int32x4_t __fastcall SourceArray::getDataArray(
        __int64 a1,
        int a2,
        int a3,
        unsigned int a4,
        int32x4_t *a5,
        int32x4_t result)
{
  __int64 v6; // x8
  __int64 v7; // x10
  __int64 v8; // x12
  __int64 v9; // x11
  _DWORD *v10; // x13
  int *v11; // x8
  int v12; // t1
  __int64 v13; // x8
  __int64 v14; // x9
  int v15; // w10
  int32x4_t *v16; // x13
  int32x4_t *v17; // x14
  __int64 v18; // x15
  int32x4_t v19; // q1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( *a1 == 1 )
  {
    if ( a4 < 1 )
      return result;
    v6 = *(a1 + 48);
    v7 = *(a1 + 32) * a2;
    if ( a4 < 8 || v6 + 4 * (a3 + v7 + a4) > a5 && v6 + 4 * v7 + 4LL * a3 < a5->n128_u64 + 4 * a4 )
    {
      v8 = 0;
LABEL_9:
      v9 = a4 - v8;
      v10 = a5 + v8;
      v11 = (v6 + 4 * (v8 + a3 + v7));
      do
      {
        v12 = *v11++;
        --v9;
        *v10++ = v12;
      }
      while ( v9 );
      return result;
    }
    v8 = a4 & 0xFFFFFFF8;
    v16 = a5 + 1;
    v17 = (v6 + 4 * (a3 + v7) + 16);
    v18 = v8;
    do
    {
      result = v17[-1];
      v19 = *v17;
      v18 -= 8;
      v17 += 2;
      v16[-1] = result;
      *v16 = v19;
      v16 += 2;
    }
    while ( v18 );
    if ( v8 != a4 )
      goto LABEL_9;
  }
  else if ( a4 >= 1 )
  {
    v13 = *(a1 + 48);
    v14 = a4;
    v15 = a3 + *(a1 + 32) * a2;
    do
    {
      result.n128_u16[0] = *(v13 + 2LL * v15);
      --v14;
      ++v15;
      result = vmovl_s16(result.n128_u64[0]);
      result.n128_f32[0] = *(a1 + 40) * result.n128_i32[0];
      a5->n128_u32[0] = result.n128_u32[0];
      a5 = (a5 + 4);
    }
    while ( v14 );
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008A5D68) ----------------------------------------------------
_QWORD *__fastcall SourceArray::read(__int64 a1, __int64 a2)
{
  float Float; // s0
  float v5; // s1
  unsigned int U32; // w0
  int v7; // w8
  int v8; // w22
  _QWORD *result; // x0
  _WORD *v10; // x21
  int v11[4]; // [xsp+0h] [xbp-30h] BYREF

  SCWFileInput::readUTF(a2, v11);
  String::operator=((a1 + 8), v11);
  String::~String(v11);
  *(a1 + 24) = SCWFileInput::readU8(a2);
  *(a1 + 28) = SCWFileInput::readU8(a2);
  *(a1 + 32) = SCWFileInput::readU8(a2);
  Float = SCWFileInput::readFloat(a2);
  v5 = Float * 0.000030757874;
  *(a1 + 36) = Float;
  *(a1 + 40) = v5;
  U32 = SCWFileInput::readU32(a2);
  v7 = *(a1 + 32);
  *(a1 + 44) = U32;
  v8 = v7 * U32;
  result = ___Znam(2LL * (v7 * U32));
  *(a1 + 48) = result;
  if ( v8 >= 1 )
  {
    v10 = result;
    do
    {
      --v8;
      result = SCWFileInput::readI16(a2);
      *v10++ = result;
    }
    while ( v8 > 0 );
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000909694) ----------------------------------------------------
// Alternative name is '_ZN11SourceArrayC1ENS_8DataTypeERK6StringiiiifPv'
float __fastcall SourceArray::SourceArray(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        float a9)
{
  __int64 v9; // x27
  float result; // s0

  v9 = a1 + 8;
  String::String((a1 + 8));
  *a1 = a2;
  String::operator=(v9, a3);
  *(a1 + 24) = a6;
  *(a1 + 28) = a4;
  *(a1 + 44) = a5;
  result = a9 * 0.000030757874;
  *(a1 + 32) = a7;
  *(a1 + 36) = a9;
  *(a1 + 40) = result;
  *(a1 + 48) = a8;
  return result;
}
