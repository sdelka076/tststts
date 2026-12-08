//
// Group: VertexAttr
// Total functions: 2
//

//----- (00000000002C25CC) ----------------------------------------------------
__int64 __fastcall VertexAttr::getIndex(int a1)
{
  return VertexAttr::g_index[a1];
}
// DD7494: using guessed type unsigned int VertexAttr::g_index[11];

//----- (00000000006E346C) ----------------------------------------------------
char *__fastcall VertexAttr::getName(int a1)
{
  return VertexAttr::g_name[a1];
}
// 1070700: using guessed type char *VertexAttr::g_name[11];
