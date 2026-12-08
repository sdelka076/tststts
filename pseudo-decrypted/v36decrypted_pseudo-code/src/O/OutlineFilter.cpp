//
// Group: OutlineFilter
// Total functions: 5
//

//----- (00000000001B37A0) ----------------------------------------------------
__int64 __fastcall OutlineFilter::render(
        float32x2_t *a1,
        __int64 a2,
        __int64 a3,
        long double a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v7; // x23
  float32x2_t v12; // d10
  float v13; // s9
  float Height; // s0
  __int64 v15; // x8
  __int128 v17; // [xsp+0h] [xbp-70h]
  float32x2_t v18[2]; // [xsp+10h] [xbp-60h] BYREF

  v7 = *(a2 + 32);
  v17 = *(a2 + 16);
  Rect::Rect(v18);
  DisplayObject::getBounds(a2, 0, v18, 0);
  v12.n64_u64[0] = v18[0];
  v13 = Rect::getWidth(v18) + (a1[1].n64_f32[0] * 2.0);
  Height = Rect::getHeight(v18);
  DisplayObject::setSize(a2, v13, Height + (a1[1].n64_f32[1] * 2.0));
  DisplayObject::getBounds(a2, 0, v18, 0);
  v15 = *a2;
  *(a2 + 32) = vadd_f32(vsub_f32(vsub_f32(v12, a1[1]), v18[0]), *(a2 + 32));
  LOBYTE(a6) = (*(v15 + 16))(a2, a3, a1 + 2, a6, a4);
  *(a2 + 32) = v7;
  *(a2 + 16) = v17;
  Rect::~Rect(v18);
  return a6 & 1;
}

//----- (0000000000289118) ----------------------------------------------------
void __fastcall OutlineFilter::~OutlineFilter(_QWORD *a1)
{
  __asm { FMOV            V0.2S, #10.0 }
  *a1 = off_D64FF8;
  a1[1] = _D0;
  Filter::~Filter(a1);
  ___ZdlPv(a1);
}
// D64FF8: using guessed type void (__fastcall *off_D64FF8[2])(OutlineFilter *__hidden this);

//----- (00000000003F868C) ----------------------------------------------------
// Alternative name is '_ZN13OutlineFilterD1Ev'
_QWORD *__fastcall OutlineFilter::~OutlineFilter(_QWORD *result)
{
  __asm { FMOV            V0.2S, #10.0 }
  *result = off_D64FF8;
  result[1] = _D0;
  return Filter::~Filter(result);
}
// D64FF8: using guessed type void (__fastcall *off_D64FF8[2])(OutlineFilter *__hidden this);

//----- (000000000070C734) ----------------------------------------------------
__int64 __fastcall OutlineFilter::getColorTransform(__int64 a1)
{
  return a1 + 16;
}

//----- (00000000008DED54) ----------------------------------------------------
// Alternative name is '_ZN13OutlineFilterC1Ev'
double __fastcall OutlineFilter::OutlineFilter(__int64 a1)
{
  double result; // d0

  Filter::Filter(a1);
  __asm { FMOV            V0.2S, #10.0 }
  *(a1 + 20) = 0;
  *(a1 + 22) = 0;
  *a1 = off_D64FF8;
  *(a1 + 16) = -16777216;
  *(a1 + 8) = result;
  return result;
}
// D64FF8: using guessed type void (__fastcall *off_D64FF8[2])(OutlineFilter *__hidden this);
