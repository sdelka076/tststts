//
// Group: TweenClipInOut
// Total functions: 7
//

//----- (0000000000221FD8) ----------------------------------------------------
void __fastcall TweenClipInOut::~TweenClipInOut(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 24);
  *a1 = off_D5A860;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 32);
  *(a1 + 24) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D5A860: using guessed type void (__fastcall *off_D5A860[2])(TweenClipInOut *__hidden this);

//----- (00000000002506D0) ----------------------------------------------------
__int64 __fastcall TweenClipInOut::update(__int64 a1)
{
  __int64 v2; // x0
  char v3; // w0
  _QWORD *v4; // x8
  __int64 result; // x0
  int v6; // w8
  int32x2_t *v7; // x0
  __int64 v8; // x9
  unsigned __int32 v9; // w10
  int32x2_t *v10; // x8
  unsigned __int32 v11; // w12
  unsigned __int64 v12; // x13
  unsigned __int64 v13; // x14
  int32x2_t *v14; // x0
  int32x2_t *v15; // x9
  unsigned __int32 v16; // w10
  int32x2_t v17; // d0
  unsigned __int64 v18; // x12
  unsigned __int32 v19; // w13
  int32x2_t *v20; // x0
  __int64 v21; // x9
  unsigned __int32 v22; // w10
  unsigned __int64 v23; // x12
  unsigned __int32 v24; // w13

  v2 = *(a1 + 32);
  if ( v2 )
  {
    v3 = (*(*v2 + 16LL))(v2);
    v4 = *(a1 + 32);
    if ( (v3 & 1) != 0 )
    {
      if ( v4 )
        (*(*v4 + 8LL))(v4, *(a1 + 32));
      *(a1 + 32) = 0;
    }
    else if ( v4 )
    {
      return 0;
    }
  }
  v6 = *(a1 + 20);
  switch ( v6 )
  {
    case 2:
      *(a1 + 20) = 3;
      v14 = ___Znwm(0x30u);
      v15 = *(a1 + 24);
      v16 = *(a1 + 16);
      v10 = v14;
      v17.n64_u64[0] = v15[3].n64_u64[0];
      v18 = v15[2].n64_u64[0];
      v19 = v15[1].n64_u32[0];
      LODWORD(v15) = v15[4].n64_u32[1];
      result = 0;
      v10->n64_u64[0] = off_D70708;
      v10[5].n64_u64[0] = 2;
      v10[4].n64_u8[0] = 0;
      v10[2].n64_u64[0] = v18;
      v10[1].n64_u32[0] = v19;
      v10[1].n64_u32[1] = v16;
      v10[4].n64_u32[1] = v15;
      v10[3].n64_u64[0] = vrev64_s32(v17).n64_u64[0];
      goto LABEL_14;
    case 1:
      *(a1 + 20) = 2;
      v20 = ___Znwm(0x30u);
      v21 = *(a1 + 24);
      v22 = *(a1 + 12);
      v10 = v20;
      v23 = *(v21 + 16);
      v24 = *(v21 + 8);
      LODWORD(v21) = *(v21 + 28);
      result = 0;
      v10->n64_u64[0] = off_D70708;
      v10[4].n64_u8[0] = 0;
      *(v10[4].n64_u64 + 4) = 0x100000001LL;
      v10[5].n64_u32[1] = 0;
      v10[2].n64_u64[0] = v23;
      v10[1].n64_u32[0] = v24;
      v10[1].n64_u32[1] = v22;
      v10[3].n64_u32[0] = v21;
      v10[3].n64_u32[1] = v21;
      goto LABEL_14;
    case 0:
      *(a1 + 20) = 1;
      v7 = ___Znwm(0x30u);
      v8 = *(a1 + 24);
      v9 = *(a1 + 8);
      v10 = v7;
      v11 = *(v8 + 8);
      v12 = *(v8 + 16);
      v13 = *(v8 + 24);
      LODWORD(v8) = *(v8 + 36);
      v7->n64_u64[0] = off_D70708;
      result = 0;
      v10[5].n64_u64[0] = 3;
      v10[4].n64_u8[0] = 0;
      v10[1].n64_u32[0] = v11;
      v10[1].n64_u32[1] = v9;
      v10[2].n64_u64[0] = v12;
      v10[3].n64_u64[0] = v13;
      v10[4].n64_u32[1] = v8;
LABEL_14:
      *(a1 + 32) = v10;
      return result;
  }
  return 1;
}
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (00000000002B8764) ----------------------------------------------------
int32x2_t __fastcall TweenClipInOut::goToDeclineState(__int64 a1)
{
  int32x2_t *v2; // x0
  int32x2_t *v3; // x8
  unsigned __int32 v4; // w9
  int32x2_t v5; // d0
  unsigned __int64 v6; // x11
  unsigned __int32 v7; // w12
  int32x2_t result; // d0

  *(a1 + 20) = 3;
  v2 = ___Znwm(0x30u);
  v3 = *(a1 + 24);
  v4 = *(a1 + 16);
  v5.n64_u64[0] = v3[3].n64_u64[0];
  v6 = v3[2].n64_u64[0];
  v7 = v3[1].n64_u32[0];
  LODWORD(v3) = v3[4].n64_u32[1];
  v2->n64_u64[0] = off_D70708;
  result.n64_u64[0] = vrev64_s32(v5).n64_u64[0];
  v2[4].n64_u8[0] = 0;
  v2[5].n64_u64[0] = 2;
  v2[2].n64_u64[0] = v6;
  v2[1].n64_u32[0] = v7;
  v2[1].n64_u32[1] = v4;
  v2[4].n64_u32[1] = v3;
  v2[3].n64_u64[0] = result.n64_u64[0];
  *(a1 + 32) = v2;
  return result;
}
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (00000000003B6A48) ----------------------------------------------------
double __fastcall TweenClipInOut::goToTopState(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w9
  __int64 v5; // x11
  int v6; // w12
  double result; // d0

  *(a1 + 20) = 2;
  v2 = ___Znwm(0x30u);
  v3 = *(a1 + 24);
  v4 = *(a1 + 12);
  v5 = *(v3 + 16);
  v6 = *(v3 + 8);
  LODWORD(v3) = *(v3 + 28);
  *v2 = off_D70708;
  *(v2 + 32) = 0;
  *(v2 + 36) = 0x100000001LL;
  *(v2 + 44) = 0;
  *(v2 + 16) = v5;
  *(v2 + 8) = v6;
  *(v2 + 12) = v4;
  *(v2 + 24) = v3;
  *(v2 + 28) = v3;
  *(a1 + 32) = v2;
  *&result = 0x100000001LL;
  return result;
}
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (000000000048BA88) ----------------------------------------------------
void __fastcall TweenClipInOut::doHit(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  int v6; // w9
  __int64 v7; // x11
  int v8; // w12
  float v9; // s0
  __int64 v10; // x0
  float v11; // s8
  __int64 v12; // x0
  __int64 v13; // x8
  int v14; // w9
  int v15; // w11
  __int64 v16; // x12
  __int64 v17; // x13

  v1 = *(a1 + 20);
  if ( v1 == 3 )
  {
    v9 = TweenClip::resolveCurrentValue(*(a1 + 32));
    v10 = *(a1 + 32);
    v11 = v9;
    if ( v10 )
      (*(*v10 + 8LL))(v10);
    *(a1 + 20) = 1;
    v12 = ___Znwm(0x30u);
    v13 = *(a1 + 24);
    v14 = *(a1 + 8);
    v15 = *(v13 + 8);
    v16 = *(v13 + 16);
    v17 = *(v13 + 24);
    LODWORD(v13) = *(v13 + 36);
    *v12 = off_D70708;
    *(v12 + 32) = 0;
    *(v12 + 40) = 3;
    *(v12 + 8) = v15;
    *(v12 + 12) = v14;
    *(v12 + 16) = v16;
    *(v12 + 24) = v17;
    *(v12 + 36) = v13;
    *(a1 + 32) = v12;
    TweenClip::fastforwardToValue(v12, v11);
  }
  else if ( v1 == 2 )
  {
    v3 = *(a1 + 32);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 20) = 2;
    v4 = ___Znwm(0x30u);
    v5 = *(a1 + 24);
    v6 = *(a1 + 12);
    v7 = *(v5 + 16);
    v8 = *(v5 + 8);
    LODWORD(v5) = *(v5 + 28);
    *v4 = off_D70708;
    *(v4 + 32) = 0;
    *(v4 + 36) = 0x100000001LL;
    *(v4 + 44) = 0;
    *(v4 + 16) = v7;
    *(v4 + 8) = v8;
    *(v4 + 12) = v6;
    *(v4 + 24) = v5;
    *(v4 + 28) = v5;
    *(a1 + 32) = v4;
  }
}
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (0000000000553A78) ----------------------------------------------------
// Alternative name is '_ZN14TweenClipInOutD1Ev'
void __fastcall TweenClipInOut::~TweenClipInOut(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 24);
  *a1 = off_D5A860;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 32);
  *(a1 + 24) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D5A860: using guessed type void (__fastcall *off_D5A860[2])(TweenClipInOut *__hidden this);

//----- (0000000000609724) ----------------------------------------------------
__int64 __fastcall TweenClipInOut::goToRiseState(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  int v4; // w9
  int v5; // w11
  __int64 v6; // x12
  __int64 v7; // x13

  *(a1 + 20) = 1;
  result = ___Znwm(0x30u);
  v3 = *(a1 + 24);
  v4 = *(a1 + 8);
  v5 = *(v3 + 8);
  v6 = *(v3 + 16);
  v7 = *(v3 + 24);
  LODWORD(v3) = *(v3 + 36);
  *result = off_D70708;
  *(result + 32) = 0;
  *(result + 40) = 3;
  *(result + 8) = v5;
  *(result + 12) = v4;
  *(result + 16) = v6;
  *(result + 24) = v7;
  *(result + 36) = v3;
  *(a1 + 32) = result;
  return result;
}
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);
