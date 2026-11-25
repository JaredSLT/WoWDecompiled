
void __fastcall CM2Batch0_FillIdxVtxLoadDecl(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  iVar5 = *(int *)(param_1 + 0x3300);
  iVar3 = *(int *)(iVar5 + 0x2c);
  *(int *)(param_1 + 0x3338) = iVar3;
  *(undefined4 *)(param_1 + 0x3340) = *(undefined4 *)(iVar5 + 0x30);
  *(uint *)(param_1 + 0x3348) =
       *(int *)(*(int *)(param_1 + 0x48) + 0x88) + (uint)*(ushort *)(iVar3 + 10) * 4;
  *(uint *)(param_1 + 0x32f0) = *(uint *)(*(int *)(param_1 + 0x44) + 4) & 8;
  if (((*(byte *)(*(int *)(param_1 + 0x44) + 4) & 0x10) == 0) || (*(int *)(iVar5 + 0x3c) == -1)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined4 *)(param_1 + 0x32f8) = uVar4;
  CM2_RecordTexOrWriteCombos();
  CM2_SetFlags3328_AndFog3330();
  EGx_BindMaterialIfChanged();
  if (*(int *)(param_1 + 0x32f0) == 0) {
LAB_0070cd47:
    thunk_EGxRenderState_RecordPtrCallIfNeg();
  }
  else {
    if ((((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
         (*(int *)(param_1 + 0x3310) != *(int *)(param_1 + 0x3314))) ||
        (*(short *)(*(int *)(param_1 + 0x3340) + 0xe) !=
         *(short *)(*(int *)(param_1 + 0x3344) + 0xe))) ||
       (*(uint *)(param_1 + 0x3354) < (uint)*(ushort *)(*(int *)(param_1 + 0x3340) + 0xc))) {
      iVar5 = *(int *)(param_1 + 0x3340);
      uVar8 = 0;
      if (*(short *)(iVar5 + 0xc) != 0) {
        puVar7 = (undefined4 *)(param_1 + 0x250);
        do {
          puVar6 = (undefined4 *)
                   ((uint)*(ushort *)
                           (*(int *)(*(int *)(param_1 + 0x48) + 0x90) +
                           (*(ushort *)(iVar5 + 0xe) + uVar8) * 2) * 0x40 +
                   *(int *)(*(int *)(param_1 + 0x3310) + 0x94));
          uVar8 = uVar8 + 1;
          puVar7[-4] = *puVar6;
          *puVar7 = puVar6[1];
          puVar7[4] = puVar6[2];
          puVar7[-3] = puVar6[4];
          puVar7[1] = puVar6[5];
          puVar7[5] = puVar6[6];
          puVar7[-2] = puVar6[8];
          puVar7[2] = puVar6[9];
          puVar7[6] = puVar6[10];
          puVar7[-1] = puVar6[0xc];
          puVar7[3] = puVar6[0xd];
          puVar7[7] = puVar6[0xe];
          iVar5 = *(int *)(param_1 + 0x3340);
          puVar7 = puVar7 + 0xc;
        } while (uVar8 < *(ushort *)(iVar5 + 0xc));
      }
      if (0x1f < *(uint *)(param_1 + 0x3240)) {
        *(undefined4 *)(param_1 + 0x3240) = 0x1f;
      }
      uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0x3340) + 0xc) * 3 + 0x1f;
      if (*(uint *)(param_1 + 0x3244) < uVar8) {
        *(uint *)(param_1 + 0x3244) = uVar8;
      }
      *(uint *)(param_1 + 0x3354) = (uint)*(ushort *)(*(int *)(param_1 + 0x3340) + 0xc);
    }
    if (*(int *)(param_1 + 0x32f0) == 0) goto LAB_0070cd47;
    if ((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
       (*(int *)(*(int *)(param_1 + 0x3300) + 0x38) != *(int *)(*(int *)(param_1 + 0x3304) + 0x38)))
    {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
    }
    uVar8 = *(uint *)(param_1 + 0x3240);
    if (uVar8 < *(uint *)(param_1 + 0x3244)) {
      CGxDevice_CallVfuncE4IfArg3((uVar8 + 5) * 0x10 + param_1,*(uint *)(param_1 + 0x3244) - uVar8);
      *(undefined4 *)(param_1 + 0x3240) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x3244) = 0;
    }
  }
  if (*(int *)(param_1 + 0x32f8) == 0) {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
  }
  else {
    if ((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
       (*(int *)(*(int *)(param_1 + 0x3300) + 0x3c) != *(int *)(*(int *)(param_1 + 0x3304) + 0x3c)))
    {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
    }
    uVar8 = *(uint *)(param_1 + 0x32e8);
    if (uVar8 < *(uint *)(param_1 + 0x32ec)) {
      CGxDevice_CallVfuncE4IfArg3(uVar8 * 0x10 + 0x3248 + param_1,*(uint *)(param_1 + 0x32ec) - uVar8);
      *(undefined4 *)(param_1 + 0x32e8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x32ec) = 0;
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x3300) + 0x34) == 0) {
    if (((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
        (*(int *)(param_1 + 0x3318) != *(int *)(param_1 + 0x331c))) ||
       (*(int *)(*(int *)(param_1 + 0x3304) + 0x34) != 0)) {
      CM2Shared_FillIdx();
    }
  }
  else if ((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
          (*(int *)(param_1 + 0x3310) != *(int *)(param_1 + 0x3314))) {
    CM2_FillIndexBufUnlessShared();
  }
  if (*(int *)(param_1 + 0x32f0) == 0) {
    if (((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
        (*(int *)(param_1 + 0x3310) != *(int *)(param_1 + 0x3314))) ||
       (*(int *)(param_1 + 0x3340) != *(int *)(param_1 + 0x3344))) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x3300) + 0x2c);
      if (*(short *)(iVar5 + 0xe) == 2) {
        uVar8 = (uint)*(ushort *)(iVar5 + 0x12);
        iVar5 = *(int *)(*(int *)(param_1 + 0x48) + 0xa0);
        sVar1 = *(short *)(iVar5 + uVar8 * 2);
        sVar2 = *(short *)(iVar5 + 2 + uVar8 * 2);
        if (((sVar1 != -1) && (sVar2 != -1)) && (sVar1 != sVar2)) {
          BlendBoneWeights_IfVfuncA8_LoadDeclRow10(*(undefined4 *)(param_1 + 0x3340));
          goto LAB_0070cf41;
        }
      }
      CGxDevice_LoadDeclSpanOrFail(*(undefined4 *)(*(int *)(param_1 + 0x3300) + 0x34),
                   *(undefined4 *)(param_1 + 0x3340));
    }
  }
  else if ((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
          (*(int *)(param_1 + 0x3318) != *(int *)(param_1 + 0x331c))) {
    CM2Shared_FillVtx();
  }
LAB_0070cf41:
  thunk_CEffect_FillCch65_Forward3();
  return;
}

