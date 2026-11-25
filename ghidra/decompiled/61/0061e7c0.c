
undefined4 __thiscall CMissile_LinkTimedNode_OpcodeBf_StoreScale(int param_1,int param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_c4 [64];
  undefined1 local_84 [64];
  undefined1 local_44 [64];
  
  iVar3 = M2Model_HasAttachment(*(undefined4 *)(param_1 + 0x3c));
  if (iVar3 != 0) {
    iVar4 = thunk_ServerLink_TruncTickOrTsc();
    piVar1 = (int *)(param_2 + 0xb0);
    iVar3 = *(int *)(param_2 + 0xb0);
    while ((iVar3 != 0 && (*(int *)(iVar3 + 0x50) - (iVar4 + param_3) < 0))) {
      piVar1 = (int *)(iVar3 + 0x84);
      iVar3 = *piVar1;
    }
    CMissile_LinkAt80AfterUnlink(piVar1);
    *(int *)(param_1 + 0x50) = iVar4 + param_3;
    CommandOpcode(0xffffffff,0xbf,0xffffffff,0,0x3f800000,1,1);
    M2Model_LinkAt1ccAndIncRef(*(undefined4 *)(param_2 + 0xd8),*(undefined4 *)(param_1 + 0x3c));
    if (*(int *)(param_1 + 0x7c) != 0) {
      CMapLight_UnlinkBothListsThenRelease();
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
    M2Model_CopyAttachWorldMatrix(local_44,*(undefined4 *)(param_1 + 0x3c));
    if (*(int *)(param_2 + 0xdc) == 0) {
      fVar2 = *(float *)(param_2 + 0x98);
    }
    else {
      fVar2 = *(float *)(param_2 + 0x9c);
    }
    uVar5 = Mat44_StoreScaledRigidInverse(local_84,*(float *)(param_2 + 0x94) * *(float *)(param_2 + 0x90) * fVar2);
    M2Model_CopyMatrixAtBc(local_c4);
    uVar5 = TheProduct(uVar5);
    M2Model_StoreMatrixAtBc(uVar5);
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 2;
    return 1;
  }
  return 0;
}

