//
// Group: DraggableButton
// Total functions: 11
//

//----- (000000000019FE80) ----------------------------------------------------
void __fastcall DraggableButton::updateGlobalPositionInfo(__int64 a1)
{
  *(a1 + 376) = 0;
  DisplayObject::localToGlobal(a1, (a1 + 376), (a1 + 380), 1, 0.0, 0.0);
}

//----- (000000000039D680) ----------------------------------------------------
__int64 __fastcall DraggableButton::dragStopped(__int64 a1)
{
  float v1; // s0
  float v2; // s1

  v1 = *(a1 + 344);
  v2 = *(a1 + 348);
  *(a1 + 336) = 0;
  DisplayObject::setXY(a1, v1, v2);
  (*(*a1 + 320LL))(a1, 2);
  *(a1 + 384) = 0;
  return 0;
}

//----- (00000000003AC1C0) ----------------------------------------------------
// Alternative name is '_ZN15DraggableButtonD1Ev'
double __fastcall DraggableButton::~DraggableButton(__int64 a1)
{
  *(a1 + 340) = -1;
  *a1 = off_D5EC10;
  *(a1 + 392) = 0;
  *(a1 + 333) = 65793;
  *(a1 + 337) = 0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  return GameButton::~GameButton(a1);
}
// D5EC10: using guessed type void (__fastcall *off_D5EC10[2])(DraggableButton *__hidden this);

//----- (000000000041F380) ----------------------------------------------------
__int64 __fastcall DraggableButton::touchCancelled(GameButton *a1, int a2)
{
  __int64 result; // x0

  result = GameButton::touchCancelled(a1, a2);
  if ( !*(a1 + 337) || (result = (*(*a1 + 384LL))(a1), (result & 1) == 0) )
    *(a1 + 336) = 0;
  return result;
}
// 2635CC: using guessed type _QWORD GameButton::touchCancelled(GameButton *__hidden this, int);

//----- (0000000000560258) ----------------------------------------------------
__int64 __fastcall DraggableButton::isDragging(__int64 a1)
{
  return *(a1 + 337);
}

//----- (00000000005FB670) ----------------------------------------------------
__int64 __fastcall DraggableButton::touchPressed(__int64 a1, __int64 a2)
{
  GameButton::touchPressed(a1, a2);
  *(a1 + 336) = 1;
  *(a1 + 344) = DisplayObject::getX(a1);
  *(a1 + 348) = DisplayObject::getY(a1);
  *(a1 + 376) = 0;
  DisplayObject::localToGlobal(a1, (a1 + 376), (a1 + 380), 1, 0.0, 0.0);
  *(a1 + 360) = *(a2 + 52);
  *(a1 + 368) = DisplayObject::getX(a1);
  *(a1 + 372) = DisplayObject::getY(a1);
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  return *(a1 + 334);
}

//----- (00000000006270D8) ----------------------------------------------------
__int64 __fastcall DraggableButton::dragStarted(__int64 a1)
{
  *(a1 + 337) = 1;
  return 0;
}

//----- (000000000069844C) ----------------------------------------------------
__int64 __fastcall DraggableButton::touchMoved(float32x2_t *a1, __int64 a2)
{
  unsigned __int64 v4; // d3
  float32x2_t v5; // d8
  float v6; // s9
  float v7; // s10
  bool isEnabled; // w0
  float32x2_t v9; // d0
  unsigned __int64 v10; // x8
  char v11; // w0
  unsigned __int64 v12; // x21
  unsigned __int64 NativeTime; // x0
  float v14; // s0
  int32x2_t v15; // d1
  unsigned __int64 v16; // x9
  float32x2_t v18; // [xsp+0h] [xbp-50h]

  GameButton::touchMoved(a1);
  if ( a1[42].n64_u8[0] )
  {
    v4 = *(a2 + 52);
    v5.n64_u64[0] = *(a2 + 60);
    v7 = *(a2 + 68);
    v6 = *(a2 + 72);
    v18.n64_u64[0] = v4;
    if ( a1[42].n64_u8[1] )
      goto LABEL_7;
    isEnabled = CustomButton::isEnabled(a1);
    v4 = v18.n64_u64[0];
    if ( !isEnabled )
      goto LABEL_13;
    v9.n64_u64[0] = vsub_f32(v18, a1[45]).n64_u64[0];
    if ( vaddv_f32(vmul_f32(v9, v9)) < 25.0 )
      goto LABEL_13;
    a1[47].n64_u64[0] = 0;
    DisplayObject::localToGlobal(a1, &a1[47], &a1[47] + 1, 1, 0.0, 0.0);
    v10 = a1->n64_u64[0];
    a1[48].n64_u64[0] = 0;
    a1[49].n64_u32[0] = 0;
    a1[44].n64_u64[0] = v18.n64_u64[0];
    a1[42].n64_u8[1] = 1;
    v11 = (*(v10 + 392))(a1);
    v4 = v18.n64_u64[0];
    if ( (v11 & 1) == 0 )
    {
LABEL_13:
      if ( a1[42].n64_u8[1] )
      {
LABEL_7:
        DisplayObject::setPixelSnappedXY(a1, (*&v4 - v7) + a1[43].n64_f32[0], (*(&v4 + 1) - v6) + a1[43].n64_f32[1]);
        v12 = *(a2 + 8LL * *(a2 + 48) + 16);
        NativeTime = xTimer::getNativeTime();
        v14 = xTimer::getPassedTimeMs(v12, NativeTime) * 0.001;
        v15.n64_f32[0] = v14 - a1[49].n64_f32[0];
        if ( v15.n64_f32[0] > 0.001 )
          a1[48].n64_u64[0] = vmla_f32(
                                vdiv_f32(vmul_f32(vsub_f32(v18, v5), 0x3F0000003F000000LL), vdup_lane_s32(v15, 0)),
                                0x3F0000003F000000LL,
                                a1[48]).n64_u64[0];
        a1[49].n64_f32[0] = v14;
        v16 = a1->n64_u64[0];
        a1[42].n64_u32[1] = *(a2 + 80);
        (*(v16 + 376))(a1);
      }
    }
  }
  return a1[41].n64_u8[5];
}
// 698588: variable 'v15' is possibly undefined

//----- (00000000008FD870) ----------------------------------------------------
__int64 __fastcall DraggableButton::touchReleased(unsigned __int8 *a1, __int64 a2)
{
  GameButton::touchReleased(a1, a2);
  if ( !a1[337] || ((*(*a1 + 384LL))(a1) & 1) == 0 )
    a1[336] = 0;
  return a1[335];
}

//----- (000000000092BAA4) ----------------------------------------------------
// Alternative name is '_ZN15DraggableButtonC1Ev'
long double __fastcall DraggableButton::DraggableButton(__int64 a1)
{
  long double result; // q0

  GameButton::GameButton(a1);
  *(a1 + 392) = 0;
  *a1 = off_D5EC10;
  *(a1 + 340) = -1;
  *(a1 + 333) = 65793;
  *(a1 + 337) = 0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  *&result = 0u;
  return result;
}
// D5EC10: using guessed type void (__fastcall *off_D5EC10[2])(DraggableButton *__hidden this);

//----- (000000000095FA98) ----------------------------------------------------
void __fastcall DraggableButton::~DraggableButton(char *a1)
{
  *(a1 + 85) = -1;
  *a1 = off_D5EC10;
  *(a1 + 98) = 0;
  *(a1 + 333) = 65793;
  a1[337] = 0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D5EC10: using guessed type void (__fastcall *off_D5EC10[2])(DraggableButton *__hidden this);
