
void __fastcall CGxDeviceD3d_EnsureQuerySurface(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [12];
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x3a54) == 0) {
    CGxDevice_ReturnPtr1dc();
    if (*(char *)(param_1 + 0x20b) == '\0') {
      local_c = *(undefined4 *)(&DAT_00809ec0 + *(int *)(param_1 + 0x228) * 4);
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x38a4) + 0x20))
                        (*(int **)(param_1 + 0x38a4),0,local_18);
      if (iVar2 < 0) {
        local_c = *(undefined4 *)(param_1 + 0x3a30);
      }
    }
    piVar1 = *(int **)(param_1 + 0x38a8);
    local_8 = *piVar1;
    uVar3 = TheTruncateItCalls(local_c,0,0,1,param_1 + 0x3a54,0);
    uVar3 = TheTruncateItCalls(uVar3);
    (**(code **)(local_8 + 0x70))(piVar1,uVar3);
  }
  return;
}

