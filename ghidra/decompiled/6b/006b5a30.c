
void __thiscall GxMesh_DrawWireTris_Color60ff00ff(int param_1,int param_2)

{
  short *psVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  uint local_8;
  
  iVar4 = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
    puVar3 = (ushort *)(*(int *)(param_1 + 0x13c) + *(int *)(param_2 + 0x2c) * 8);
    local_8 = 0;
    if (*(int *)(param_2 + 0x30) != 0) {
      do {
        psVar1 = (short *)(*(int *)(param_1 + 0x138) + (uint)*puVar3 * 0x14);
        uVar2 = 0;
        if (*(short *)(*(int *)(param_1 + 0x138) + 2 + (uint)*puVar3 * 0x14) != 2) {
          do {
            (&DAT_00cbe5a8)[iVar4] = *psVar1 + (short)uVar2;
            (&DAT_00cbe5a8)[iVar4 + 1] = *psVar1 + (short)uVar2 + 1;
            (&DAT_00cbe5a8)[iVar4 + 2] = *psVar1 + psVar1[1] + -1;
            iVar4 = iVar4 + 3;
            uVar2 = uVar2 + 1;
          } while (uVar2 < (ushort)psVar1[1] - 2);
        }
        local_8 = local_8 + 1;
        puVar3 = puVar3 + 4;
      } while (local_8 < *(uint *)(param_2 + 0x30));
    }
    thunk_DwordStack18_PushStored8();
    param_2 = 0x60ff00ff;
    EGxRenderState_RecordIntOrErr57(0x60ff00ff);
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,&param_2,0,0,0,0,0);
    CGxDevice_ResizeThenDefaultWHStore27ec();
    thunk_CEffect_FillCch65_Forward3();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

