//
// Group: LogicRect
// Total functions: 4
//

//----- (00000000001C47DC) ----------------------------------------------------
bool __fastcall LogicRect::isInside(_DWORD *a1, _DWORD *a2)
{
  if ( *a2 < *a1 )
    return 0;
  if ( a2[1] < a1[1] )
    return 0;
  if ( a2[2] <= a1[2] )
    return a2[3] <= a1[3];
  return 0;
}

//----- (00000000002BF3F4) ----------------------------------------------------
// Alternative name is '_ZN9LogicRectC1Eiiii'
_DWORD *__fastcall LogicRect::LogicRect(_DWORD *result, int a2, int a3, int a4, int a5)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  result[3] = a5;
  return result;
}

//----- (000000000038F380) ----------------------------------------------------
bool __fastcall LogicRect::isInside(_DWORD *a1, int a2, int a3)
{
  return *a1 <= a2 && a1[1] <= a3 && a1[2] > a2 && a1[3] > a3;
}

//----- (000000000076F644) ----------------------------------------------------
_QWORD *__fastcall LogicRect::destruct(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}
