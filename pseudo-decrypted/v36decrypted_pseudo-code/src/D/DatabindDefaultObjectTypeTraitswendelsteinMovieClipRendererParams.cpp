//
// Group: DatabindDefaultObjectTypeTraitswendelsteinMovieClipRendererParams
// Total functions: 3
//

//----- (00000000009D6748) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::MovieClipRenderer::Params>::assign(
        int a1,
        void *a2,
        void *a3)
{
  __int64 result; // x0
  __int64 v6; // x9

  __memcpy(a2, a3, 0x2B1u);
  result = String::operator=(a2 + 696, a3 + 696);
  v6 = *(a3 + 89);
  *(a2 + 720) = *(a3 + 720);
  *(a2 + 89) = v6;
  return result;
}

//----- (0000000000A0886C) ----------------------------------------------------
void __fastcall Databind::DefaultObjectTypeTraits<wendelstein::MovieClipRenderer::Params>::destroy(
        __int64 a1,
        void *a2)
{
  if ( a2 )
  {
    String::~String(a2 + 696);
    ___ZdlPv(a2);
  }
}

//----- (0000000000A69F04) ----------------------------------------------------
void *Databind::DefaultObjectTypeTraits<wendelstein::MovieClipRenderer::Params>::construct()
{
  void *v0; // x19

  v0 = ___Znwm(0x2D8u);
  __memset(v0, 0, 0x2D8u);
  wendelstein::MovieClipRenderer::Params::Params(v0);
  return v0;
}
