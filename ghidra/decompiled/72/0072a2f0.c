
uint __fastcall LCD_BstFindField1c(uint param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  if (((DAT_00cf06e4 != 0) && (iVar3 = thunk_CEzLcd_HandleIsSet(), iVar3 != 0)) &&
     (cVar2 = LCD_SlotIndexIsValid(), puVar1 = DAT_00cf0638, cVar2 != '\0')) {
    while (puVar1 != (uint *)0x0) {
      if ((param_1 == *puVar1) ||
         (uVar4 = -(uint)(param_1 < *puVar1) & 0xfffffffe, uVar4 == 0xffffffff)) {
        return puVar1[7];
      }
      if ((int)(uVar4 + 1) < 0) {
        puVar1 = (uint *)puVar1[1];
      }
      else {
        puVar1 = (uint *)puVar1[2];
      }
    }
  }
  return 0;
}

