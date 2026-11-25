
void __fastcall PropSlot_SetType2Clear10(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  
  if ((((param_1 != 0) && (param_2 < *(uint *)(param_1 + 0xc))) &&
      (piVar1 = *(int **)(*(int *)(param_1 + 0x10) + param_2 * 4), piVar1 != (int *)0x0)) &&
     (((char)piVar1[3] == '\x02' && ((*(byte *)((int)piVar1 + 0xd) & 2) == 0)))) {
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    (**(code **)(*piVar1 + 0xc))(param_3);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

