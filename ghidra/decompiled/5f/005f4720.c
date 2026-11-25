
void __fastcall GameObject_C_Invoke88OnState2Or3(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = GameObject_FindTypeDataIndex();
  iVar2 = GameObject_C_TemplateDword(uVar1);
  if ((iVar2 == 0) && ((param_1[4] == 2 || (param_1[4] == 3)))) {
    (**(code **)(*param_1 + 0x88))(4);
  }
  return;
}

