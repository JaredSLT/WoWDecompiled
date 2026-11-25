
void __thiscall GxMesh_DrawStreamD8_Count13c(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint local_10;
  uint local_8;
  
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,0,0,*(undefined4 *)(param_2 + 0xd8),8,0,0);
  CGxDevice_ResizeThenDefaultWHStore27ec();
  iVar4 = *(int *)(param_2 + 0xdc);
  local_10 = 0;
  if (*(int *)(param_2 + 0x13c) != 0) {
    do {
      if (param_3 == 0) {
        *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) & 0xf;
      }
      if (((*(byte *)(iVar4 + 0x16) & 0xf0) == 0) && (cVar1 = Camera_SixShortBoxInside(iVar4), cVar1 == '\0')) {
        *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) | 0xf0;
        puVar3 = (uint *)((uint)*(byte *)(iVar4 + 0x17) * 0x40 + *(int *)(param_1 + 0x1d8));
        Texture_WaitField140OrError57(0);
        CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
        CopyOut_Field3c_IfNonzero();
        uVar2 = local_8 ^ (~*puVar3 >> 3 ^ local_8) & 8;
        local_8 = uVar2 ^ (~*puVar3 >> 3 ^ uVar2) & 0x10;
        Field3c_StoreAndSetByte2IfObject(local_8);
        thunk_EGxRenderState_RecordPtrCallIfNeg();
        PackMode3or4_DAT_00c96304_CopyFields10();
        thunk_CEffect_FillCch65_Forward3();
      }
      local_10 = local_10 + 1;
      iVar4 = iVar4 + 0x18;
    } while (local_10 < *(uint *)(param_2 + 0x13c));
  }
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

