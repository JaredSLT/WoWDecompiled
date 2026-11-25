
void Unit_SetMarker5UnlessAt155(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_10 [12];
  
  uVar1 = (**(code **)(*param_1 + 0x14))(local_10);
  iVar2 = Player_C_BindPointInRange(uVar1);
  if (iVar2 == 0) {
    Unit_SetTalkToMeModel(5);
    return;
  }
  Unit_SetTalkToMeModel(0);
  return;
}

