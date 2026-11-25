
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Store16MaskedDwords_DAT_00818d40(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = _UNK_00818d6c;
  uVar6 = _UNK_00818d68;
  uVar9 = _UNK_00818d64;
  uVar5 = _UNK_00818d60;
  uVar4 = _UNK_00818d5c;
  uVar3 = _UNK_00818d58;
  uVar2 = _UNK_00818d54;
  uVar1 = _UNK_00818d50;
  uVar8 = param_2;
  Code_0f28c866();
  uVar9 = param_2 & uVar9;
  *param_1 = param_2 & uVar5 ^ uVar1;
  param_1[1] = uVar9 ^ uVar2;
  param_1[2] = uVar8 & uVar6 ^ uVar3;
  param_1[3] = uVar8 & uVar7 ^ uVar4;
  uVar3 = _UNK_00818d4c;
  uVar2 = _UNK_00818d48;
  uVar1 = _UNK_00818d44;
  param_1[4] = _UNK_00818d40;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar4 = _UNK_00818d3c;
  uVar3 = _UNK_00818d38;
  uVar2 = _UNK_00818d34;
  uVar1 = _UNK_00818d30;
  param_1[8] = uVar8 & uVar6;
  param_1[9] = uVar9;
  param_1[10] = param_2 & uVar5;
  param_1[0xb] = uVar9;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[0xf] = uVar4;
  return;
}

