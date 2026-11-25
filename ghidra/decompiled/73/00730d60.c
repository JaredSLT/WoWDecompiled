
undefined4 __fastcall zlib_inflateInit2_122(int param_1,uint param_2,char *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (((param_3 == (char *)0x0) || (*param_3 != s_1_2_2_008745f0[0])) || (param_4 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(code **)(param_1 + 0x20) = zlib122_zalloc;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *(code **)(param_1 + 0x24) = thunk_Crt_FreeSbhOrHeap;
  }
  iVar3 = (**(code **)(param_1 + 0x20))(0x1ba8);
  if (iVar3 == 0) {
    return 0xfffffffc;
  }
  *(int *)(param_1 + 0x1c) = iVar3;
  if ((int)param_2 < 0) {
    *(undefined4 *)(iVar3 + 8) = 0;
    param_2 = -param_2;
  }
  else {
    *(int *)(iVar3 + 8) = ((int)param_2 >> 4) + 1;
    if ((int)param_2 < 0x30) {
      param_2 = param_2 & 0xf;
    }
  }
  if (((int)param_2 < 8) || (0xf < (int)param_2)) {
    (**(code **)(param_1 + 0x24))();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    *(uint *)(iVar3 + 0x1c) = param_2;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    puVar2 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[6] = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x30) = 1;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[3] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar1 = puVar2 + 0x14a;
      puVar2[0x19] = puVar1;
      puVar2[0x12] = puVar1;
      puVar2[0x11] = puVar1;
      return 0;
    }
  }
  return 0xfffffffe;
}

