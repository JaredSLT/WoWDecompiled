
void __fastcall Collect_DAT_00ca7da4_Byte0xd_Bit4_IntoParam(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  if (((DAT_00ca7da4 & 1) != 0) || (uVar2 = DAT_00ca7da4, DAT_00ca7da4 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    if ((*(byte *)(uVar2 + 0xd) & 4) != 0) {
      puVar1 = (uint *)(param_1[1] + *param_1 * 4);
      if (puVar1 != (uint *)0x0) {
        *puVar1 = uVar2;
      }
      *param_1 = *param_1 + 1;
    }
    uVar2 = *(uint *)(DAT_00ca7d9c + 4 + uVar2);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
  }
  return;
}

