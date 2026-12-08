//
// Group: FSE_readNCount
// Total functions: 1
//

//----- (000000000017F8F0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __FSE_readNCount(
        short *normalizedCounter,
        unsigned int *maxSVPtr,
        unsigned int *tableLogPtr,
        const void *headerBuffer,
        size_t hbSize)
{
  return _FSE_readNCount(normalizedCounter, maxSVPtr, tableLogPtr, headerBuffer, hbSize);
}
