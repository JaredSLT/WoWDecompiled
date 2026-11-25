
void __thiscall
SetStream_Vtable104_Flag3bfc(uint *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,byte *param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint in_EAX;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  byte bVar9;
  byte bVar10;
  byte bVar12;
  int unaff_EBX;
  uint *puVar11;
  int unaff_EBP;
  byte *unaff_ESI;
  bool bVar13;
  byte in_AF;
  undefined4 in_stack_0000002c;
  byte *in_stack_00000034;
  byte *in_stack_00000038;
  uint uStack_59e8;
  int iStack_59e4;
  
  DAT_aa005a25 = (undefined1)in_EAX;
  *unaff_ESI = *unaff_ESI + (char)((uint)param_2 >> 8);
  bVar10 = (byte)unaff_EBX;
  *(char *)(param_3 + 0x26) = *(char *)(param_3 + 0x26) + bVar10;
  bVar12 = (byte)((uint)unaff_EBX >> 8);
  unaff_ESI[0x26] = unaff_ESI[0x26] + bVar12;
  *(undefined1 *)(param_5 + -0x39ffa5da) = *(undefined1 *)(param_5 + -0x39ffa5da);
  bVar3 = *unaff_ESI;
  bVar7 = (byte)param_1;
  *unaff_ESI = *unaff_ESI + bVar7;
  bVar2 = (byte)(in_EAX & 0x2402005a);
  bVar1 = 9 < (bVar2 & 0xf) | in_AF;
  bVar2 = bVar2 + bVar1 * '\x06';
  bVar2 = bVar2 + (0x90 < (bVar2 & 0xf0) | CARRY1(bVar3,bVar7) | bVar1 * (0xf9 < bVar2)) * '`';
  bVar3 = *param_8;
  bVar9 = (byte)((uint)param_8 >> 8);
  *param_8 = *param_8 + bVar9;
  bVar1 = 9 < (bVar2 & 0xf) | bVar1;
  bVar2 = bVar2 + bVar1 * '\x06';
  bVar2 = bVar2 + (0x90 < (bVar2 & 0xf0) | CARRY1(bVar3,bVar9) | bVar1 * (0xf9 < bVar2)) * '`';
  bVar13 = CARRY1(DAT_60005a27,bVar12);
  DAT_60005a27 = DAT_60005a27 + bVar12;
  bVar1 = 9 < (bVar2 & 0xf) | bVar1;
  bVar2 = bVar2 + bVar1 * '\x06';
  bVar2 = bVar2 + (0x90 < (bVar2 & 0xf0) | bVar13 | bVar1 * (0xf9 < bVar2)) * '`';
  *(char *)(unaff_EBX + 0x27) = *(char *)(unaff_EBX + 0x27) + (char)((uint)param_1 >> 8);
  pbVar5 = (byte *)(unaff_EBX + -0x6cffa5d9);
  bVar3 = *pbVar5;
  *pbVar5 = *pbVar5 + bVar7;
  bVar1 = 9 < (bVar2 & 0xf) | bVar1;
  bVar2 = bVar2 + bVar1 * '\x06';
  bVar2 = bVar2 + (0x90 < (bVar2 & 0xf0) | CARRY1(bVar3,bVar7) | bVar1 * (0xf9 < bVar2)) * '`';
  pbVar5 = (byte *)(unaff_EBX + -0x44ffa5d9);
  bVar3 = *pbVar5;
  bVar9 = (byte)((uint)in_stack_0000002c >> 8);
  *pbVar5 = *pbVar5 + bVar9;
  bVar1 = 9 < (bVar2 & 0xf) | bVar1;
  bVar2 = bVar2 + bVar1 * '\x06';
  bVar2 = bVar2 + (0x90 < (bVar2 & 0xf0) | CARRY1(bVar3,bVar9) | bVar1 * (0xf9 < bVar2)) * '`';
  puVar11 = (uint *)CONCAT31((int3)((uint)unaff_EBX >> 8),bVar10 * '\x02');
  bVar1 = 9 < (bVar2 & 0xf) | bVar1;
  bVar2 = bVar2 + bVar1 * '\x06';
  *in_stack_00000034 = *in_stack_00000034;
  *in_stack_00000034 = *in_stack_00000034 + bVar10 * -2;
  iVar4 = CONCAT31((int3)((in_EAX & 0x2402005a) >> 8),
                   bVar2 + (0x90 < (bVar2 & 0xf0) | CARRY1(bVar10,bVar10) | bVar1 * (0xf9 < bVar2))
                           * '`') + -0x4d005a28;
  *in_stack_00000034 = *in_stack_00000034 + bVar10 * -2;
  *in_stack_00000034 = *in_stack_00000034 + bVar10 * -2;
  if (*in_stack_00000034 == 0) {
    in_stack_00000034[0x28] = in_stack_00000034[0x28] + bVar12;
    *(char *)(unaff_EBP + -0x5affa5d8) = *(char *)(unaff_EBP + -0x5affa5d8) + bVar10 * '\x02';
    *in_stack_00000038 = *in_stack_00000038 + bVar10 * -2;
    *(char *)param_1 = (char)*param_1 + (char)iVar4;
    iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),
                     (char)iVar4 + *in_stack_00000038 + *in_stack_00000038 + *in_stack_00000038 +
                     *in_stack_00000038) + *puVar11 + *puVar11 + *puVar11 + *puVar11;
    iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + '\b');
    in_stack_00000034 = in_stack_00000038;
  }
  pbVar5 = (byte *)(CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + '\b') + 0xb0b0a0a);
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar5 = *pbVar5 | bVar7;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  pcVar8 = (char *)(CONCAT31((int3)((uint)param_1 >> 8),
                             bVar7 | *in_stack_00000034 | *in_stack_00000034 | *in_stack_00000034 |
                             *in_stack_00000034) | *puVar11 | *puVar11 | *puVar11 | *puVar11);
  bVar3 = (byte)pbVar5 | 0xd;
  *pcVar8 = (*pcVar8 + bVar10 * -2) -
            (0xea < bVar3 || CARRY1(bVar3 + 0x15,CARRY1((byte)in_stack_00000034,(byte)*puVar11)));
  if (uStack_59e8 < *(uint *)(pcVar8 + 0x23c)) {
    if (iStack_59e4 == 0) {
      (**(code **)(**(int **)(pcVar8 + 0x38a8) + 0x104))(*(int **)(pcVar8 + 0x38a8),uStack_59e8,0);
      if (pcVar8[uStack_59e8 + 0x3bfc] != '\0') {
        pcVar8[uStack_59e8 + 0x3bfc] = '\0';
        GfxObj_ApplyDeviceStateAndCacheAt3a6c(uStack_59e8 + 0x42,1);
        GfxObj_ApplyDeviceStateAndCacheAt3a6c(uStack_59e8 + 0x4a,1);
      }
    }
    else {
      CGxDevice_AddMipSizeIfFmtChanged(iStack_59e4);
      (*(code *)**(undefined4 **)pcVar8)(iStack_59e4);
      (**(code **)(**(int **)(pcVar8 + 0x38a8) + 0x104))
                (*(int **)(pcVar8 + 0x38a8),uStack_59e8,*(undefined4 *)(iStack_59e4 + 0x48));
      uVar6 = *(uint *)(iStack_59e4 + 0x3c) & 7;
      iVar4 = uVar6 * 0xc;
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(uStack_59e8 + 10,*(undefined4 *)(&DAT_0085c7d8 + uVar6 * 0xc));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(uStack_59e8 + 2,*(undefined4 *)(&DAT_0085c7dc + iVar4));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(uStack_59e8 + 0x12,*(undefined4 *)(&DAT_0085c7e0 + iVar4));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(uStack_59e8 + 0x1a,
                   *(undefined4 *)(&DAT_0080a254 + (*(uint *)(iStack_59e4 + 0x3c) >> 3 & 1) * 4));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(uStack_59e8 + 0x22,
                   *(undefined4 *)(&DAT_0080a254 + (*(uint *)(iStack_59e4 + 0x3c) >> 4 & 1) * 4));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(uStack_59e8 + 0x32,*(uint *)(iStack_59e4 + 0x3c) >> 9 & 0x1f);
      if (pcVar8[uStack_59e8 + 0x3bfc] == '\0') {
        pcVar8[uStack_59e8 + 0x3bfc] = '\x01';
        GfxObj_ApplyPairStatesIfByte3bfc(uStack_59e8,
                     *(undefined4 *)(*(int *)(pcVar8 + 0x2824) + (uStack_59e8 * 3 + 0x5d) * 8));
        *(undefined4 *)(*(int *)(pcVar8 + 0x2824) + 0x2fc + uStack_59e8 * 0x18) = 0;
        return;
      }
    }
  }
  return;
}

