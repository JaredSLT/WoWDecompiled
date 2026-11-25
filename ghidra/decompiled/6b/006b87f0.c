
void CMapObjGroup_FreeVBBTwiceAndVertPool(void)

{
  VBBList_FreeBlocks();
  VBBList_FreeBlocks();
  CMapObjGroup_VertArray_FreePool();
  return;
}

