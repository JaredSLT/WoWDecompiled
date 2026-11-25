
void __fastcall Tooltip_SetSpellAndReflowTextColumns(int param_1,undefined4 param_2,char param_3)

{
  undefined4 in_EAX;
  byte *pbVar1;
  char *unaff_EBX;
  uint unaff_EBP;
  int unaff_EDI;
  int unaff_retaddr;
  
  pbVar1 = (byte *)(CONCAT44(param_2,in_EAX) % (ulonglong)unaff_EBP);
  *unaff_EBX = *unaff_EBX + (char)(CONCAT44(param_2,in_EAX) / (ulonglong)unaff_EBP >> 8);
  *pbVar1 = ~*pbVar1;
  *pbVar1 = ~*pbVar1;
  *pbVar1 = ~*pbVar1;
  *(char *)(param_1 + unaff_EDI) = *(char *)(param_1 + unaff_EDI) + (char)unaff_EDI;
  if (param_3 != '\0') {
    if (*(int *)(unaff_retaddr + 0x3b0) != 0) {
      *(int *)(unaff_retaddr + 0x3b0) = *(int *)(unaff_retaddr + 0x3b0) + -1;
    }
    if ((*(int *)(unaff_retaddr + 0x3b0) < 1) && (*(int *)(unaff_retaddr + 0x39c) != 0)) {
      Tooltip_SetSpell(*(int *)(unaff_retaddr + 0x39c),0,0,0,0,0,0);
      LayoutFrame_ReflowTextColumns();
    }
  }
  return;
}

