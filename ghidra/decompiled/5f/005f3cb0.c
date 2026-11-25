
void __thiscall MoveBitE4Clear_FadeE04ThenVirt88(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = Movement_C_Bit1AtE4();
  if (iVar1 == 0) {
    FmodSound_FadeE04AndClearField18();
    if (param_3 == 0) {
      if ((param_2 != 1) && (99 < *(uint *)(*(int *)(param_1[1] + 0x110) + 0x48))) {
        (**(code **)(*param_1 + 0x88))(3);
        return;
      }
      (**(code **)(*param_1 + 0x88))(2);
    }
    else {
      if (param_3 == 1) {
        if ((param_2 != 0) && (99 < *(uint *)(*(int *)(param_1[1] + 0x110) + 0x48))) {
          if (param_2 == 2) {
            (**(code **)(*param_1 + 0x88))(7);
            return;
          }
          (**(code **)(*param_1 + 0x88))(1);
          return;
        }
        (**(code **)(*param_1 + 0x88))(4);
        return;
      }
      if (param_3 == 2) {
        if ((param_2 != 1) && (99 < *(uint *)(*(int *)(param_1[1] + 0x110) + 0x48))) {
          (**(code **)(*param_1 + 0x88))(6);
          return;
        }
        (**(code **)(*param_1 + 0x88))(5);
        return;
      }
    }
  }
  return;
}

