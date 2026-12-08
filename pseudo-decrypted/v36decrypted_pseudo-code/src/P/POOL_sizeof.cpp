//
// Group: POOL_sizeof
// Total functions: 2
//

//----- (000000000017FAF0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __POOL_sizeof(POOL_ctx *ctx)
{
  return _POOL_sizeof(ctx);
}

//----- (0000000000B888D4) ----------------------------------------------------
size_t __fastcall _POOL_sizeof(POOL_ctx *ctx)
{
  if ( ctx )
    return 16 * ctx->queueSize + 8 * ctx->threadCapacity + 232;
  return ctx;
}
