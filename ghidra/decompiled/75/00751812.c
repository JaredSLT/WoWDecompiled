
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Store16_DAT_00818c60_BroadcastXorParam2(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar10 = param_2;
  Sse_MovapsThenAddps();
  uVar9 = _UNK_00818c8c;
  uVar8 = _UNK_00818c88;
  uVar7 = _UNK_00818c84;
  uVar6 = _UNK_00818c80;
  uVar5 = _UNK_00818c74;
  uVar4 = _UNK_00818c70;
  uVar3 = _UNK_00818c6c;
  uVar2 = _UNK_00818c68;
  uVar1 = _UNK_00818c64;
  *param_1 = _UNK_00818c60;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = uVar6;
  *(ulonglong *)(param_1 + 5) = CONCAT44(uVar10,param_2);
  param_1[7] = uVar6;
  param_1[8] = uVar7;
  *(ulonglong *)(param_1 + 9) = CONCAT44(param_2 ^ uVar5,uVar10 ^ uVar4);
  param_1[0xb] = uVar6;
  param_1[0xc] = uVar6;
  param_1[0xd] = uVar7;
  param_1[0xe] = uVar8;
  param_1[0xf] = uVar9;
  return;
}

