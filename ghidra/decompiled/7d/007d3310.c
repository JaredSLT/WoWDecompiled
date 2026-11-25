
int __fastcall Glyph_LoadOutlineTagOutl(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_604;
  undefined4 local_5e4;
  undefined4 local_5dc;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  
  iVar2 = *(int *)(param_1 + 4);
  puVar4 = *(undefined4 **)(*(int *)(iVar2 + 0x1e0) + 0xc);
  if ((param_4 & 0x400) != 0) {
    param_4 = param_4 | 3;
  }
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  if (((param_4 & 1) != 0) || (bVar1 = true, (param_4 & 2) != 0)) {
    bVar1 = false;
  }
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  iVar2 = (*(code *)*puVar4)(param_2,param_1,*(undefined4 *)(iVar2 + 0x19c),
                             *(undefined4 *)(iVar2 + 0x210),CopySixDwords1ac_Call5d4);
  if ((iVar2 == 0) && (iVar2 = CopySixDwords1ac_Call5d4(), iVar2 == 0)) {
    (*(code *)puVar4[1])();
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 1 | 4;
    if ((param_4 & 0x400) != 0) {
      iVar2 = *(int *)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0x28) = local_5dc;
      *(undefined4 *)(param_1 + 0x20) = local_5e4;
      *(undefined4 *)(iVar2 + 8) = local_a8;
      *(undefined4 *)(iVar2 + 0xc) = local_a4;
      *(undefined4 *)(iVar2 + 0x10) = local_a0;
      *(undefined4 *)(iVar2 + 0x18) = local_98;
      *(undefined4 *)(iVar2 + 0x14) = local_9c;
      *(undefined4 *)(iVar2 + 0x1c) = local_94;
      *(undefined1 *)(iVar2 + 4) = 1;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x28) = local_5dc;
    *(undefined4 *)(param_1 + 0x38) = local_5dc;
    *(undefined1 *)(*(int *)(param_1 + 0x94) + 4) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
    if (*(ushort *)(param_2 + 0xe) < 0x18) {
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x100;
    }
    Outline_TransformPoints8();
    PointList_AddXY(local_94);
    if ((param_4 & 1) == 0) {
      puVar4 = *(undefined4 **)(local_604 + 4);
      param_4 = (uint)*(short *)(local_604 + 2);
      if (0 < (int)param_4) {
        do {
          uVar3 = Fixed16_MulFix();
          *puVar4 = uVar3;
          uVar3 = Fixed16_MulFix();
          puVar4[1] = uVar3;
          puVar4 = puVar4 + 2;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      PointList_WriteMinMax();
      uVar3 = Fixed16_MulFix();
      *(undefined4 *)(param_1 + 0x28) = uVar3;
      uVar3 = Fixed16_MulFix();
      *(undefined4 *)(param_1 + 0x34) = uVar3;
      uVar3 = Fixed16_MulFix();
      *(undefined4 *)(param_1 + 0x2c) = uVar3;
      uVar3 = Fixed16_MulFix();
      *(undefined4 *)(param_1 + 0x30) = uVar3;
    }
    PointList_WriteMinMax();
    if (bVar1) {
      local_18 = local_18 & 0xffffffc0;
      local_1c = local_1c & 0xffffffc0;
      local_14 = local_14 + 0x3f & 0xffffffc0;
      local_10 = local_10 + 0x3f & 0xffffffc0;
    }
    *(uint *)(param_1 + 0x18) = local_14 - local_1c;
    *(uint *)(param_1 + 0x1c) = local_10 - local_18;
    *(uint *)(param_1 + 0x20) = local_1c;
    *(uint *)(param_1 + 0x24) = local_10;
  }
  return iVar2;
}

