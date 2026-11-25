
void GxMesh_DrawFlagTris_20_4_8(int param_1,byte *param_2)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  short asStack_40014 [131074];
  
  Crt_chkstk_Probe();
  if (param_2 == (byte *)0x0) {
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_CopyFiveStreamsThenLoadDecl();
    EGxRenderState_RecordIntOrErr57();
    param_2 = *(byte **)(param_1 + 0xc4);
    uVar3 = 0;
    psVar1 = asStack_40014;
    if (*(int *)(param_1 + 0x124) != 0) {
      do {
        if (((*param_2 & 0x20) != 0) && ((*param_2 & 4) == 0)) {
          sVar2 = (short)uVar3 * 3;
          *psVar1 = sVar2;
          psVar1[1] = sVar2 + 1;
          psVar1[2] = sVar2 + 2;
          psVar1 = psVar1 + 3;
          if (0x1fffc < (uint)((int)psVar1 - (int)asStack_40014 >> 1)) {
            CGxDevice_ResizeThenDefaultWHStore27ec();
            thunk_CEffect_FillCch65_Forward3();
            psVar1 = asStack_40014;
          }
        }
        uVar3 = uVar3 + 1;
        param_2 = param_2 + 2;
      } while (uVar3 < *(uint *)(param_1 + 0x124));
    }
    uVar3 = 0;
    if ((int)psVar1 - (int)asStack_40014 >> 1 != 0) {
      CGxDevice_ResizeThenDefaultWHStore27ec();
      thunk_CEffect_FillCch65_Forward3();
    }
    EGxRenderState_RecordIntOrErr57();
    param_2 = *(byte **)(param_1 + 0xc4);
    psVar1 = asStack_40014;
    if (*(int *)(param_1 + 0x124) != 0) {
      do {
        if ((*param_2 & 4) != 0) {
          sVar2 = (short)uVar3 * 3;
          *psVar1 = sVar2;
          psVar1[1] = sVar2 + 1;
          psVar1[2] = sVar2 + 2;
          psVar1 = psVar1 + 3;
          if (0x1fffc < (uint)((int)psVar1 - (int)asStack_40014 >> 1)) {
            CGxDevice_ResizeThenDefaultWHStore27ec();
            thunk_CEffect_FillCch65_Forward3();
            psVar1 = asStack_40014;
          }
        }
        uVar3 = uVar3 + 1;
        param_2 = param_2 + 2;
      } while (uVar3 < *(uint *)(param_1 + 0x124));
    }
    uVar3 = 0;
    if ((int)psVar1 - (int)asStack_40014 >> 1 != 0) {
      CGxDevice_ResizeThenDefaultWHStore27ec();
      thunk_CEffect_FillCch65_Forward3();
    }
    EGxRenderState_RecordIntOrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    param_2 = *(byte **)(param_1 + 0xc4);
    psVar1 = asStack_40014;
    if (*(int *)(param_1 + 0x124) != 0) {
      do {
        if ((*param_2 & 8) != 0) {
          sVar2 = (short)uVar3 * 3;
          *psVar1 = sVar2;
          psVar1[1] = sVar2 + 1;
          psVar1[2] = sVar2 + 2;
          psVar1 = psVar1 + 3;
          if (0x1fffc < (uint)((int)psVar1 - (int)asStack_40014 >> 1)) {
            CGxDevice_ResizeThenDefaultWHStore27ec();
            thunk_CEffect_FillCch65_Forward3();
            psVar1 = asStack_40014;
          }
        }
        uVar3 = uVar3 + 1;
        param_2 = param_2 + 2;
      } while (uVar3 < *(uint *)(param_1 + 0x124));
    }
    if ((int)psVar1 - (int)asStack_40014 >> 1 != 0) {
      CGxDevice_ResizeThenDefaultWHStore27ec();
      thunk_CEffect_FillCch65_Forward3();
    }
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

