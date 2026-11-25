
void Wininet_StatusCallback(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (param_2[7] == 0) {
    if (param_3 == 0x3c) {
      param_2[1] = *param_4;
      SetEvent((HANDLE)param_2[3]);
      return;
    }
  }
  else {
    switch(param_3) {
    case 0x29:
      SetEvent((HANDLE)param_2[6]);
      if (*param_4 == 0) goto switchD_007a6b67_caseD_33;
      break;
    case 0x33:
switchD_007a6b67_caseD_33:
      *(undefined1 *)(param_2 + 8) = 1;
      return;
    case 0x3c:
      param_2[2] = *param_4;
      SetEvent((HANDLE)param_2[4]);
      return;
    case 0x46:
      if (param_1 == param_2[1]) {
        uVar1 = param_2[0xb];
        pcVar2 = (code *)param_2[0xc];
        InternetSetStatusCallback(*param_2,0);
        param_4 = (int *)0x0;
        InternetSetOptionA(*param_2,0x2d,&param_4,4);
        SetEvent((HANDLE)param_2[6]);
        SetEvent((HANDLE)param_2[5]);
        SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(0,1,uVar1);
        }
      }
      break;
    case 100:
      if (param_2[7] != 2) {
        param_2[7] = 2;
        param_2[10] = param_4[1];
        CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,Wininet_ReadResponseBody,param_2,0,(LPDWORD)&param_4);
        return;
      }
      SetEvent((HANDLE)param_2[5]);
      return;
    }
  }
  return;
}

