
void __thiscall GxMesh_DrawBatchesMode3_BoxInside(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  local_10 = param_1;
  thunk_DwordStack18_PushStored8();
  GxMesh_EnsurePosColor_DrawIndexed(param_2,3);
  iVar4 = *(int *)(param_2 + 0xdc);
  local_14 = 0;
  if (*(short *)(param_2 + 0x40) != 0) {
    do {
      if (param_3 == 0) {
        *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) & 0xf;
      }
      if (((*(byte *)(iVar4 + 0x16) & 0xf0) == 0) && (cVar1 = Camera_SixShortBoxInside(iVar4), cVar1 == '\0')) {
        *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) | 0xf0;
        puVar5 = (uint *)((uint)*(byte *)(iVar4 + 0x17) * 0x40 + *(int *)(param_1 + 0x1d8));
        iVar2 = Texture_WaitField140OrError57(0);
        param_1 = local_10;
        if (iVar2 != 0) {
          EGxRenderState_RecordDwordSlot8OrErr57();
          EGxRenderState_RecordDwordSlot8OrErr57();
          EGxRenderState_RecordDwordSlot8OrErr57();
          if ((*puVar5 & 0x10) == 0) {
            local_8 = local_8 | 1;
            local_18 = 0;
            puVar3 = &local_18;
          }
          else {
            puVar3 = puVar5 + 5;
          }
          EGxRenderState_RecordIntOrErr57(*puVar3);
          if ((local_8 & 1) != 0) {
            local_8 = local_8 & 0xfffffffe;
          }
          EGxRenderState_RecordDwordSlot8OrErr57();
          CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
          CopyOut_Field3c_IfNonzero();
          local_c = local_c ^ (~*puVar5 >> 3 ^ local_c) & 8;
          local_c = local_c ^ (~*puVar5 >> 3 ^ local_c) & 0x10;
          Field3c_StoreAndSetByte2IfObject(local_c);
          thunk_EGxRenderState_RecordPtrCallIfNeg();
          if ((puVar5[1] == 1) && (DAT_00ca80bd != '\0')) {
            thunk_EGxRenderState_RecordPtrCallIfNeg();
            EGxRenderState_RecordIntOrErr57(0xffffffff);
            EGxRenderState_RecordFloatOrErr57(DAT_00810994);
          }
          PackMode3or4_DAT_00c96304_CopyFields10();
          thunk_CEffect_FillCch65_Forward3();
          param_1 = local_10;
          if ((puVar5[1] == 1) && (DAT_00ca80bd != '\0')) {
            thunk_EGxRenderState_RecordPtrCallIfNeg();
            EGxRenderState_RecordIntOrErr57(0);
            EGxRenderState_RecordFloatOrErr57(0);
            param_1 = local_10;
          }
        }
      }
      local_14 = local_14 + 1;
      iVar4 = iVar4 + 0x18;
    } while (local_14 < *(ushort *)(param_2 + 0x40));
  }
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

