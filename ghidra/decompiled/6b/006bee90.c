
void __fastcall GxIndex_UploadSpanCaf160_StoreMinMax(int param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  CGxDevice_VtableB0_DefaultWH_SetByte1c(DAT_00cac3ac + -0xcaf160,0);
  SetByte1AtField1C();
  uVar2 = DAT_00cac3ac - 0xcaf160U >> 1;
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = 0xffff;
  if (uVar2 != 0) {
    do {
      uVar1 = (&DAT_00caf160)[uVar4];
      if (uVar1 < uVar3) {
        uVar3 = uVar1;
      }
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  *(undefined4 *)(param_1 + 0x154) = 3;
  *(undefined4 *)(param_1 + 0x158) = 0;
  local_c = CONCAT22(uVar3,(short)uVar2);
  local_8 = CONCAT22(local_8._2_2_,uVar5);
  *(undefined4 *)(param_1 + 0x15c) = local_c;
  *(undefined4 *)(param_1 + 0x160) = local_8;
  return;
}

