
void GxMesh_DrawStreamF4_Count13c(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar2 = param_1;
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,*(undefined4 *)(param_1 + 0xf4),4,0,0,0,0);
  CGxDevice_ResizeThenDefaultWHStore27ec();
  piVar1 = (int *)(param_1 + 0x13c);
  iVar4 = *(int *)(param_1 + 0xdc);
  param_1 = 0;
  if (*piVar1 != 0) {
    do {
      if (param_2 == 0) {
        *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) & 0xf;
      }
      if (((*(byte *)(iVar4 + 0x16) & 0xf0) == 0) && (cVar3 = Camera_SixShortBoxInside(iVar4), cVar3 == '\0')) {
        *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) | 0xf0;
        PackMode3or4_DAT_00c96304_CopyFields10();
        thunk_CEffect_FillCch65_Forward3();
      }
      param_1 = param_1 + 1;
      iVar4 = iVar4 + 0x18;
    } while (param_1 < *(uint *)(iVar2 + 0x13c));
  }
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

