//
// Group: flushBucketRange
// Total functions: 1
//

//----- (000000000085B8A4) ----------------------------------------------------
unsigned int *__fastcall flushBucketRange(unsigned int *result, int a2, int a3, unsigned int *a4)
{
  unsigned int *v4; // x20
  __int64 v8; // x21
  int v9; // w23
  __int64 v10; // x22
  __int64 v11; // x25
  unsigned int *Shader; // x0
  int v13; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v14; // [xsp+8h] [xbp-48h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 < a3 )
  {
    v4 = result;
    if ( *(result + 13) != *(result + 14) )
    {
      v13 = 0;
      if ( (Mesh::vertexArraysSupported() & 1) != 0 )
      {
        __glGetIntegerv(34229, &v13);
        Mesh::bindVertexArray();
      }
      else
      {
        Renderer::prepareRender(a4);
      }
      __glActiveTexture(33984);
      v8 = Stage::sm_pInstance;
      v9 = a3 - a2;
      v10 = 24LL * a2;
      do
      {
        v11 = *(v4 + 10) + v10;
        Shader = Stage::getShader(v8, *(v11 + 8) & 0x7F);
        Stage::bindShader(v8, Shader);
        GLImage::bind(*v11);
        Stage::bindBlendMode(v8, *(v11 + 8));
        Renderer::renderPart(a4, *(v11 + 12), *(v11 + 16) - *(v11 + 12));
        --v9;
        v10 += 24;
      }
      while ( v9 );
      if ( (Mesh::vertexArraysSupported() & 1) != 0 )
        return Mesh::bindVertexArray();
      else
        return Renderer::finishedRender(a4);
    }
  }
  return result;
}
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
