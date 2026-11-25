
void __thiscall Movement_DropSplineZeroSpeed84_2(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar2 = thunk_ServerLink_TruncTickOrTsc();
  iVar5 = param_3;
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_3 + 0x50);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_3 + 0x5c);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_3 + 0x60);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_3 + 100);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  if ((*(uint *)(param_3 + 0x10) & 0x400000) == 0) {
    Movement_DropSplineZeroSpeed84();
  }
  else {
    MoveInfo_ResetStoredPos_ThenDrainUnlink0(param_1 + 0x10);
    puVar1 = *(undefined4 **)(param_1 + 0xa4);
    puVar4 = (undefined4 *)(iVar5 + 0x68);
    puVar6 = puVar1;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar1[6] = *(undefined4 *)(iVar5 + 0x80);
    puVar1[7] = *(undefined4 *)(iVar5 + 0x84);
    puVar1[8] = *(undefined4 *)(iVar5 + 0x88);
    puVar1[9] = *(undefined4 *)(iVar5 + 0x8c);
    puVar1[10] = *(undefined4 *)(iVar5 + 0x90);
    puVar1[0xc] = *(undefined4 *)(iVar5 + 0x98);
    C3Vector_CopyArray(iVar5 + 0x9c);
    iVar5 = param_3;
    CountedPtrBuf_ReallocCopy_StoreSlot3(param_3 + 0xac);
    puVar1[0x15] = *(undefined4 *)(iVar5 + 0xbc);
    puVar1[0x16] = *(undefined4 *)(iVar5 + 0xc0);
    puVar1[0x17] = *(undefined4 *)(iVar5 + 0xc4);
    puVar1[0x18] = *(undefined4 *)(iVar5 + 200);
    iVar5 = param_3;
  }
  MoveInfo_ClampStep1500_XorMask75a0(uVar2,iVar5,&param_3,param_4,1);
  Movement_Relink118OrSplineIfIdle();
  if ((*(uint *)(param_1 + 0x40) & 0x200f) != 0) {
    Unit_C_StampField130Plus500(uVar2);
  }
  if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
    if (param_4 == 0) {
      Movement_Relink118IfLive();
    }
    else {
      PlayerMove_InsertEventKind6(uVar2);
    }
  }
  CameraClip_SetAttachIfCameraGuid(**(undefined4 **)(param_1 + 0x30),(*(undefined4 **)(param_1 + 0x30))[1],
               *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  return;
}

