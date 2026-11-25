
void __fastcall SelectPackage_StoreFirstDword(int param_1)

{
  undefined4 *puVar1;
  
  if (((-1 < param_1) && (param_1 < DAT_00c0da2c)) &&
     (puVar1 = (undefined4 *)(param_1 * 0x30 + DAT_00c0da28), puVar1 != (undefined4 *)0x0)) {
    DAT_00b6efb8 = *puVar1;
    return;
  }
  DAT_00b6efb8 = 0;
  return;
}

