
bool __fastcall WorldFrame_ObjectPickCode(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    switch(*(undefined4 *)(*(int *)(param_1 + 8) + 8)) {
    case 9:
    case 0x19:
      if (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40)) {
        return (bool)3;
      }
      uVar2 = thunk_ServerLink_TruncTickOrTsc();
      iVar3 = Unit_C_LootClickReady(uVar2);
      return (bool)(-(iVar3 != 0) & 2);
    case 0x21:
      cVar1 = GameObject_C_ModelCursorCode();
      return cVar1 != '\0';
    case 0x81:
      iVar3 = Object_DynFlagsBit0();
      return (bool)(-(iVar3 != 0) & 2);
    }
  }
  return false;
}

