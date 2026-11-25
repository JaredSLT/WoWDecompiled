
void __fastcall WriteOut_SlotType01_Field1c_ElseCode57(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  if ((((param_3 != (int *)0x0) && (param_1 != 0)) && (param_2 < *(uint *)(param_1 + 0xc))) &&
     ((piVar1 = *(int **)(*(int *)(param_1 + 0x10) + param_2 * 4), piVar1 != (int *)0x0 &&
      ((char)piVar1[3] == '\x01')))) {
    if ((*(byte *)((int)piVar1 + 0xd) & 4) != 0) {
      if ((*(byte *)((int)piVar1 + 0xd) & 2) != 0) {
        (**(code **)(*piVar1 + 8))();
        *param_3 = piVar1[7];
        return;
      }
      (**(code **)(*piVar1 + 4))(0);
    }
    *param_3 = piVar1[7];
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

