//
// Group: UIStagePivot
// Total functions: 2
//

//----- (000000000023B184) ----------------------------------------------------
__int64 __fastcall UIStagePivot::handle(__int64 result, __int64 a2, int a3)
{
  int v3; // w8
  __int64 v4; // x19
  __int64 v5; // x20
  float v6; // s0
  float v7; // s2
  int v8; // w8
  float v9; // s1
  float v10; // s0
  float v11; // s1

  if ( a3 != 1 )
    return result;
  v3 = *(result + 8);
  v4 = *(a2 + 16);
  v5 = result;
  if ( v3 == 2 )
  {
    v6 = -0.5;
    goto LABEL_6;
  }
  if ( v3 == 3 )
  {
    v6 = 0.4;
LABEL_6:
    v7 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v7 = *(Stage::sm_pInstance + 324);
    result = DisplayObject::setX(
               *(a2 + 16),
               v6 * (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v7)));
  }
  v8 = *(v5 + 12);
  if ( v8 == 3 )
  {
    v11 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v11 = *(Stage::sm_pInstance + 324);
    v10 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v11));
    return DisplayObject::setY(v4, v10);
  }
  if ( v8 == 1 )
  {
    v9 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v9 = *(Stage::sm_pInstance + 324);
    v10 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v9)) * 0.5;
    return DisplayObject::setY(v4, v10);
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003602E4) ----------------------------------------------------
// Alternative name is '_ZN12UIStagePivotD1Ev'
_QWORD *__fastcall UIStagePivot::~UIStagePivot(_QWORD *result)
{
  *result = off_D39E08;
  result[1] = 0;
  return result;
}
// D39E08: using guessed type void (__fastcall *off_D39E08[2])(UIStagePivot *__hidden this);
