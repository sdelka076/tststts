//
// Group: CombiningCustomRenderer
// Total functions: 3
//

//----- (000000000027A3E8) ----------------------------------------------------
__int64 __fastcall CombiningCustomRenderer::renderBucketRange(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x23
  __int64 v7; // x24
  unsigned int *Shader; // x0
  __int64 result; // x0

  if ( (Mesh::vertexArraysSupported() & 1) == 0 )
    Renderer::prepareRender(*(a1 + 24));
  __glDisable(2884);
  __glActiveTexture(33984);
  v4 = *(a2 + 8);
  if ( v4 < *(a2 + 12) )
  {
    v5 = Stage::sm_pInstance;
    v6 = 24 * v4;
    do
    {
      v7 = *(*(a1 + 8) + 80LL) + v6;
      Shader = Stage::getShader(v5, *(v7 + 8) & 0x7F);
      Stage::bindShader(v5, Shader);
      GLImage::bind(*v7);
      Stage::bindBlendMode(v5, *(v7 + 8));
      Renderer::renderPart(*(a1 + 24), *(v7 + 12), *(v7 + 16) - *(v7 + 12));
      ++v4;
      v6 += 24;
    }
    while ( v4 < *(a2 + 12) );
  }
  __glEnable(2884);
  result = Mesh::vertexArraysSupported();
  if ( (result & 1) == 0 )
    return Renderer::finishedRender(*(a1 + 24));
  return result;
}
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 1824C0: using guessed type __n128 __fastcall __glDisable(_QWORD);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003898C0) ----------------------------------------------------
// Alternative name is '_ZN23CombiningCustomRendererC1ERN11wendelstein23MovieClipRendererBucketERNSt6__ndk16vectorINS0_21MovieClipRendererData11BucketRangeENS3_9allocatorIS6_EEEEP12VertexBufferj'
__int64 __fastcall CombiningCustomRenderer::CombiningCustomRenderer(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  *(result + 16) = a3;
  *(result + 24) = a4;
  *result = off_D55590;
  *(result + 8) = a2;
  *(result + 32) = a5;
  return result;
}
// D55590: using guessed type void (__fastcall *off_D55590[2])(RenderQueue::CustomRenderer *__hidden this);

//----- (00000000006D036C) ----------------------------------------------------
__int64 __fastcall CombiningCustomRenderer::render(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7)
{
  __int64 v13; // x8
  __int64 v14; // x1
  __int64 v15; // x8
  unsigned int v16; // w9
  int v17; // w8
  __int64 v18; // x27
  __int64 v19; // x28
  _QWORD *i; // x19
  __int64 v21; // x11
  __int64 *v22; // x9
  __int64 v23; // x8
  unsigned __int64 v24; // x10
  _QWORD *v25; // x26
  __int64 v26; // x10
  __int64 v27; // x12
  __int64 v28; // x13
  __int64 result; // x0
  int v31; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v32; // [xsp+28h] [xbp-58h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v31 = 0;
  if ( (Mesh::vertexArraysSupported() & 1) != 0 )
  {
    __glGetIntegerv(34229, &v31);
    Mesh::bindVertexArray();
  }
  v13 = *(a1 + 8);
  v14 = *(v13 + 104);
  v15 = *(v13 + 112);
  if ( v14 != v15 )
  {
    VertexBuffer::updateVbo(*(a1 + 24), v14, -1431655765 * ((v15 - v14) >> 3));
    std::__sort<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
      **(a1 + 16),
      *(*(a1 + 16) + 8LL));
  }
  v16 = 0;
  v17 = 0;
  while ( 2 )
  {
    v18 = v16;
    v19 = v17;
    for ( i = (a3 + 64 + 80LL * v17); ; i += 10 )
    {
      v22 = *(a1 + 16);
      v23 = *v22;
      v24 = (v22[1] - *v22) >> 4;
      if ( v19 >= a4 || v18 >= v24 )
        break;
      v25 = (v23 + 16 * v18);
      if ( *i >= *v25 )
        goto LABEL_6;
      v21 = v19;
LABEL_9:
      RenderQueue::renderChunk(a2, a3 + 80 * v21, a5, a6, a7);
      ++v19;
    }
    v21 = v19;
    if ( v19 < a4 )
      goto LABEL_9;
    if ( v18 < v24 )
    {
      v25 = (v23 + 16 * v18);
LABEL_6:
      RenderQueue::resetBindings(a2);
      CombiningCustomRenderer::renderBucketRange(a1, v25);
      v16 = v18 + 1;
      v17 = v19;
      continue;
    }
    break;
  }
  v26 = *(a1 + 8);
  v27 = *(v26 + 80);
  v28 = *(v26 + 104);
  *(v26 + 12) = 256;
  *(v26 + 8) = 0;
  *(v26 + 88) = v27;
  *(v26 + 112) = v28;
  v22[1] = v23;
  RenderQueue::resetBindings(a2);
  result = Mesh::vertexArraysSupported();
  if ( (result & 1) != 0 )
    return Mesh::bindVertexArray();
  return result;
}
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
