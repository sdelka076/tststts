//
// Group: BounceTween
// Total functions: 4
//

//----- (000000000024C390) ----------------------------------------------------
// Alternative name is '_ZN11BounceTweenD1Ev'
void __fastcall BounceTween::~BounceTween(Execution *a1)
{
  *a1 = off_D60FF0;
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *(a1 + 3) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D60FF0: using guessed type void (__fastcall *off_D60FF0[2])(BounceTween *__hidden this);

//----- (00000000006A9818) ----------------------------------------------------
bool __fastcall BounceTween::update(__int64 a1, float a2)
{
  float v2; // s1
  float v3; // s0
  float v5; // w8
  float v6; // s0

  v2 = *(a1 + 24) + a2;
  v3 = fminf(fmaxf(v2 / *(a1 + 16), 0.0), 1.0);
  *(a1 + 24) = v2;
  if ( v3 <= 0.2 )
  {
    v5 = 3.1416;
  }
  else
  {
    if ( v3 <= 0.8 )
    {
      v6 = __sinf((v3 * 5.236) + -1.0472);
      goto LABEL_7;
    }
    v5 = -9.4248;
  }
  v6 = __sinf(v5 + (v3 * 15.708)) * 0.2;
LABEL_7:
  DisplayObject::setY(*(a1 + 8), *(a1 + 28) - (*(a1 + 20) * v6));
  return *(a1 + 24) > *(a1 + 16);
}

//----- (000000000070D1EC) ----------------------------------------------------
bool __fastcall BounceTween::isFinished(__int64 a1)
{
  return *(a1 + 24) > *(a1 + 16);
}

//----- (0000000000978254) ----------------------------------------------------
void __fastcall BounceTween::~BounceTween(Execution *a1)
{
  *a1 = off_D60FF0;
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *(a1 + 3) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D60FF0: using guessed type void (__fastcall *off_D60FF0[2])(BounceTween *__hidden this);
