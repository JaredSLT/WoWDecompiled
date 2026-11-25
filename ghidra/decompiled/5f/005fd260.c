
bool __thiscall Unit_C_StoreLootAnim32IfAllowed(int param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0xdc) == 0) && ((*(byte *)(param_1 + 0xd58) & 0x40) != 0)) {
    cVar1 = Unit_C_Bit10At110A0OrQword1d28();
    if (cVar1 != '\0') {
      cVar1 = Unit_C_CanPlayLootAnim();
      if (cVar1 != '\0') {
        if ((param_2 & 8) == 0) {
          return true;
        }
        iVar2 = Unit_C_CurrentAnimIdOrMinus1();
        if ((iVar2 != 0xbc) && (iVar2 != 0x32)) {
          *param_3 = 0x32;
        }
        return true;
      }
    }
  }
  return (param_2 & 0xfffffff0) == 0;
}

