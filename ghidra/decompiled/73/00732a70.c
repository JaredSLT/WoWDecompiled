
undefined4 __fastcall
zlib_deflateInit2_122(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,char *param_7,
            int param_8)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  local_8 = 1;
  if (((param_7 == (char *)0x0) || (*param_7 != '1')) || (param_8 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = zlib122_zalloc;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(code **)(param_1 + 0x24) = thunk_Crt_FreeSbhOrHeap;
    }
    local_c = param_2;
    if (param_2 == -1) {
      local_c = 6;
    }
    if (param_4 < 0) {
      param_4 = -param_4;
      local_8 = 0;
    }
    else if (0xf < param_4) {
      param_4 = param_4 + -0x10;
      local_8 = 2;
    }
    if (((((0 < param_5) && (param_5 < 10)) &&
         ((param_3 == 8 && ((7 < param_4 && (param_4 < 0x10)))))) && (-1 < local_c)) &&
       (((local_c < 10 && (-1 < param_6)) && (param_6 < 4)))) {
      if (param_4 == 8) {
        param_4 = 9;
      }
      piVar2 = (int *)(**(code **)(param_1 + 0x20))(0x16b8);
      if (piVar2 == (int *)0x0) {
        return 0xfffffffc;
      }
      *(int **)(param_1 + 0x1c) = piVar2;
      piVar2[10] = param_4;
      iVar5 = 1 << ((byte)param_4 & 0x1f);
      piVar2[6] = local_8;
      *piVar2 = param_1;
      piVar2[0xb] = iVar5 + -1;
      iVar3 = 1 << ((byte)(param_5 + 7) & 0x1f);
      piVar2[0x12] = param_5 + 7;
      piVar2[9] = iVar5;
      piVar2[0x11] = iVar3;
      piVar2[0x13] = iVar3 + -1;
      piVar2[0x14] = (param_5 + 9U) / 3;
      iVar3 = (**(code **)(param_1 + 0x20))(2);
      piVar2[0xc] = iVar3;
      iVar3 = (**(code **)(param_1 + 0x20))(2);
      piVar2[0xe] = iVar3;
      iVar3 = (**(code **)(param_1 + 0x20))(2);
      piVar2[0xf] = iVar3;
      piVar2[0x5a5] = 1 << ((char)param_5 + 6U & 0x1f);
      iVar3 = (**(code **)(param_1 + 0x20))(4);
      uVar1 = piVar2[0x5a5];
      piVar2[3] = uVar1 * 4;
      piVar2[2] = iVar3;
      if (((piVar2[0xc] != 0) && (piVar2[0xe] != 0)) && ((piVar2[0xf] != 0 && (iVar3 != 0)))) {
        piVar2[0x5a4] = iVar3 + uVar1 * 3;
        piVar2[0x5a7] = iVar3 + (uVar1 & 0xfffffffe);
        piVar2[0x1f] = local_c;
        piVar2[0x20] = param_6;
        *(undefined1 *)(piVar2 + 7) = 8;
        uVar4 = zlib_deflateReset();
        return uVar4;
      }
      piVar2[1] = 0x29a;
      *(undefined **)(param_1 + 0x18) = PTR_s_insufficient_memory_008155f8;
      zlib_deflateEnd();
      return 0xfffffffc;
    }
  }
  return 0xfffffffe;
}

