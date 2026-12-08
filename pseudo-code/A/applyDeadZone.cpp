//
// Group: applyDeadZone
// Total functions: 1
//

//----- (0000000000899464) ----------------------------------------------------
long double __fastcall applyDeadZone(float a1, float a2, long double a3)
{
  float v4; // s0

  if ( -a2 < a1 )
  {
    LODWORD(a3) = 0;
    if ( a1 < a2 )
      return a3;
  }
  if ( a1 >= 0.0 )
    v4 = a1 - a2;
  else
    v4 = a2 + a1;
  *&a3 = v4 / (1.0 - a2);
  return a3;
}
