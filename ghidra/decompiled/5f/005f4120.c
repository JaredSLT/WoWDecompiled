
void __fastcall GameObject_C_OnAnimComplete(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[5];
  param_1[5] = -1;
  switch(param_1[4]) {
  case 0:
  case 8:
  case 9:
  case 10:
  case 0xb:
    iVar2 = Object_TestIdleFlag10();
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x28))
                (*(undefined4 *)(param_1[1] + 0x27c),*(undefined4 *)(param_1[1] + 0x27c));
    }
    break;
  case 1:
  case 3:
  case 6:
    iVar2 = *(int *)(param_1[1] + 0xdc);
    if (iVar2 == 0) {
      GameObject_Strategy_PlayAnimAt10(*(undefined4 *)(param_1[1] + 0xd8));
    }
    else {
      GameObject_Strategy_PlayAnimAt10(iVar2);
    }
    break;
  case 2:
    (**(code **)(*param_1 + 0x88))(3);
    break;
  case 4:
  case 7:
    (**(code **)(*param_1 + 0x88))(1);
    break;
  case 5:
    (**(code **)(*param_1 + 0x88))(6);
  }
  if ((((iVar1 != -1) && (iVar1 != 3)) && (iVar1 != 1)) && (iVar1 != 6)) {
    Object_StageWhenIdleFlag10(**(undefined4 **)(param_1[1] + 8),(*(undefined4 **)(param_1[1] + 8))[1]);
  }
  return;
}

