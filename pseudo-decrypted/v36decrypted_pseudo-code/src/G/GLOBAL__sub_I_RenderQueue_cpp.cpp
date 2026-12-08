//
// Group: GLOBAL__sub_I_RenderQueue_cpp
// Total functions: 1
//

//----- (0000000000189764) ----------------------------------------------------
__int64 _GLOBAL__sub_I_RenderQueue_cpp()
{
  __int64 result; // x0

  s_modelIndex = VertexAttr::getIndex(10);
  s_colorTransformMulIndex = VertexAttr::getIndex(8);
  result = VertexAttr::getIndex(9);
  s_colorTransformAddIndex = result;
  return result;
}
// 11F2F80: using guessed type int s_colorTransformMulIndex;
// 11F7DF0: using guessed type int s_modelIndex;
