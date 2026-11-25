
void __fastcall T1_ScanBinarySpansEexec4330(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1e0);
  uVar2 = param_2[4];
  uVar3 = (*(code *)param_2[9])();
  param_2[0x40] = uVar3;
  if (param_2[3] == 0) {
    (*(code *)param_2[7])();
    (*(code *)param_2[8])();
    (*(code *)param_2[7])();
    iVar4 = (**(code **)*puVar1)(uVar2);
    if (iVar4 == 0) {
      if (0 < (int)param_2[0x40]) {
        local_10 = 0;
        while (iVar4 = _strncmp((char *)*param_2,&DAT_0087dd54,3), iVar4 == 0) {
          (*(code *)param_2[9])();
          iVar4 = T1_ParseEncoding_ReadBinarySpan(&local_c);
          if (iVar4 == 0) {
            return;
          }
          (*(code *)param_2[7])();
          (*(code *)param_2[8])();
          (*(code *)param_2[7])();
          iVar4 = _strncmp((char *)*param_2,&DAT_0087dd50,3);
          if (iVar4 == 0) {
            (*(code *)param_2[8])();
            (*(code *)param_2[7])();
          }
          if (-1 < *(int *)(param_1 + 0xa8)) {
            T1_ParseEncoding_EexecXor(0x10ea);
            local_8 = local_8 - *(int *)(param_1 + 0xa8);
            local_c = local_c + *(int *)(param_1 + 0xa8);
          }
          iVar4 = (*(code *)param_2[0x4c])(local_c,local_8);
          if (iVar4 != 0) goto LAB_007d1a7a;
          local_10 = local_10 + 1;
          if ((int)param_2[0x40] <= local_10) {
            return;
          }
        }
      }
    }
    else {
LAB_007d1a7a:
      param_2[3] = iVar4;
    }
  }
  return;
}

