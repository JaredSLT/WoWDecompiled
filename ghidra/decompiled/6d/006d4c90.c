
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Light_BlendByCameraDistance(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar3 = DAT_00ce9b80;
  uVar2 = DAT_00ce9b7c;
  uVar1 = DAT_00ce9b78;
  if (DAT_00ce98dc != 0) {
    DAT_00ce9b78 = *param_1;
    DAT_00ce9b7c = param_1[1];
    DAT_00ce9b80 = param_1[2];
    uVar4 = Return_DAT_00ce9d7c_Via_Plus0x1c();
    Fill_Record_From_ce9da4_And_ce9d90(uVar4);
    Light_BlendRecordsByCameraDistance();
    DAT_00ce9b7c = uVar2;
    DAT_00ce9b78 = uVar1;
    DAT_00ce9b80 = uVar3;
    return;
  }
  puVar6 = param_2;
  for (iVar5 = 0x24; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0xffffffff;
    puVar6 = puVar6 + 1;
  }
  param_2[0x11] = 0x501502f9;
  param_2[0x12] = DAT_0081150c;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[1] = 0xffffffff;
  param_2[0x19] = 0x3f000000;
  param_2[0x1d] = 0x3f800000;
  param_2[0x1a] = 0x3f000000;
  param_2[0x1b] = 0x3f800000;
  param_2[0x1c] = 0x3f400000;
  param_2[0x22] = 0;
  param_2 = param_2 + 0x1e;
  iVar5 = 2;
  do {
    *param_2 = 0;
    param_2 = param_2 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

