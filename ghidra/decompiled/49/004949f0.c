
void __thiscall Player_C_DispatchObjectClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    if (param_1 == 1) {
      Player_C_ObjectClickPrimary(param_2,param_3);
      return;
    }
    if (param_1 == 4) {
      Player_C_ObjectClickAlternate(param_2,param_3);
    }
  }
  return;
}

