
void __thiscall EGxRenderState_SetBit269cAppendIndex(int param_1,undefined4 param_2,uint param_3)

{
  *(uint *)(param_1 + 0x269c) =
       ~(1 << ((byte)param_2 & 0x1f)) & *(uint *)(param_1 + 0x269c) |
       (param_3 & 1) << ((byte)param_2 & 0x1f);
  switch(param_2) {
  case 0:
    EGxRenderState_AppendIndexStoreNot(0xe);
    return;
  case 1:
    EGxRenderState_AppendIndexStoreNot(0xf);
    return;
  case 2:
    EGxRenderState_AppendIndexStoreNot(0x10);
    return;
  case 3:
    EGxRenderState_AppendIndexStoreNot(0x12);
    return;
  case 4:
    EGxRenderState_AppendIndexStoreNot(0x13);
    return;
  case 5:
    EGxRenderState_AppendIndexStoreNot(0x14);
  }
  return;
}

