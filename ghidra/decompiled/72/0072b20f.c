
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Lcd_ReturnBagEmptySlotCount(undefined4 param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  char *in_EAX;
  int iVar3;
  undefined4 uVar4;
  int unaff_ESI;
  
  _DAT_dc0072b1 = in_EAX;
  param_2[unaff_ESI * 4] = param_2[unaff_ESI * 4] + 'r';
  cVar2 = (char)in_EAX;
  *param_2 = *param_2 + cVar2;
  *in_EAX = *in_EAX + cVar2;
  piVar1 = (int *)(CONCAT31((int3)((uint)in_EAX >> 8),cVar2 + *param_2 + *param_2) + -0x6f6f6f70);
  *piVar1 = (int)(param_2 + *piVar1);
  if ((((DAT_00cf06e4 != 0) && (iVar3 = thunk_CEzLcd_HandleIsSet(), iVar3 != 0)) &&
      (cVar2 = LCD_SlotIndexIsValid(), cVar2 != '\0')) && (DAT_00cf06e8 != 0)) {
    uVar4 = Bag_CountEmptySlotsNested();
    return uVar4;
  }
  return 0;
}

