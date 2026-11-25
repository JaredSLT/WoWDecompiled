
ushort __thiscall AaBsp_BuildNode(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(uint *)(param_1 + 0x40) < 9) && (0x20 < param_3)) {
    Score3Axes_StoreBestAxisAndPlane(&local_c,&local_8,param_2,param_3);
    uVar1 = Code_8b512866();
    puVar6 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    *puVar6 = (undefined2)local_c;
    *(undefined4 *)(puVar6 + 6) = local_8;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[3] = 0;
    uVar3 = AaBsp_ReserveU16Span(param_3);
    uVar4 = AaBsp_ReserveU16Span(param_3);
    local_10 = 0;
    local_14 = 0;
    SplitIndices_by_DAT_00ca03bc_plane(local_c,local_8,param_2,param_3,uVar3,&local_10,uVar4,&local_14);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    if (local_10 == 0) {
      puVar6[2] = 0xffff;
    }
    else {
      uVar2 = AaBsp_BuildNode(uVar3,local_10);
      puVar6[2] = uVar2;
    }
    if (local_14 == 0) {
      puVar6[1] = 0xffff;
    }
    else {
      uVar2 = AaBsp_BuildNode(uVar4,local_14);
      puVar6[1] = uVar2;
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    AaBsp_RewindU16Count(param_3);
    AaBsp_RewindU16Count(param_3);
    return uVar1;
  }
  uVar1 = Code_8b512866();
  puVar6 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
  *puVar6 = 4;
  puVar6[2] = 0xffff;
  puVar6[1] = 0xffff;
  uVar3 = Code_558bec8b_15(param_3);
  *(undefined4 *)(puVar6 + 4) = uVar3;
  uVar5 = 0;
  puVar6[3] = (short)param_3;
  *(undefined4 *)(puVar6 + 6) = 0;
  if ((short)param_3 != 0) {
    do {
      *(undefined2 *)(*(int *)(param_1 + 8) + (*(int *)(puVar6 + 4) + uVar5) * 2) =
           *(undefined2 *)(param_2 + uVar5 * 2);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ushort)puVar6[3]);
  }
  *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + param_3;
  return uVar1;
}

