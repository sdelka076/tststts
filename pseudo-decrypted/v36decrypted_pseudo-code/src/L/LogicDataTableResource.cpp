//
// Group: LogicDataTableResource
// Total functions: 5
//

//----- (00000000001B937C) ----------------------------------------------------
__int64 __fastcall LogicDataTableResource::destruct(_QWORD *a1)
{
  a1[3] = 0;
  *a1 = 0;
  return String::operator=((a1 + 1), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10688);
}

//----- (0000000000242D30) ----------------------------------------------------
__int64 __fastcall LogicDataTableResource::getFileName(__int64 a1)
{
  return a1 + 8;
}

//----- (000000000035CA2C) ----------------------------------------------------
__int64 __fastcall LogicDataTableResource::getType(__int64 a1)
{
  return *(a1 + 28);
}

//----- (00000000006DBB7C) ----------------------------------------------------
// Alternative name is '_ZN22LogicDataTableResourceC1ERK6Stringii'
__int64 __fastcall LogicDataTableResource::LogicDataTableResource(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // x23
  __int64 v9; // x0
  __int64 result; // x0

  v4 = a1 + 8;
  String::String((a1 + 8));
  *(a1 + 24) = 0;
  *a1 = 0;
  v9 = String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10688);
  result = String::operator=(v9, a2);
  *(a1 + 24) = a3;
  *(a1 + 28) = a4;
  return result;
}

//----- (00000000008B8A54) ----------------------------------------------------
__int64 __fastcall LogicDataTableResource::getTableIndex(__int64 a1)
{
  return *(a1 + 24);
}
