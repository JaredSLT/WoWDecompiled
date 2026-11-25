
char * __fastcall CGxFont_FilterPipeCodesToDest(char *param_1,int param_2,uint param_3,char *param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_10 [4];
  char *local_c;
  int local_8;
  
  pcVar2 = param_4;
  *param_4 = '\0';
  if (((param_1 == (char *)0x0) || (cVar1 = *param_1, cVar1 == '\0')) || (param_2 == 0)) {
    SStr_PrintfVaStack(param_4,param_5,&DAT_0082e280,param_1);
    return param_1;
  }
  uVar4 = 0;
  param_4 = (char *)param_2;
  do {
    if ((cVar1 == '\0') || (param_4 == (char *)0x0)) goto LAB_005c26ad;
    local_c = param_1;
    iVar3 = CGxFont_ClassifyPipeOrNewline(0,0,local_10);
    switch(iVar3) {
    case 0:
    case 1:
    case 4:
      if ((*(uint *)(&DAT_0085f4d8 + iVar3 * 0xc) & param_3) == 0) {
        if ((uint)(param_5 - local_8) <= uVar4) goto switchD_005c25f4_default;
        iVar3 = local_8;
        if (0 < local_8) {
          do {
            pcVar2[uVar4] = *param_1;
            uVar4 = uVar4 + 1;
            param_1 = param_1 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        goto LAB_005c26a1;
      }
      param_1 = param_1 + local_8;
      param_4 = (char *)((int)param_4 - local_8);
      break;
    case 2:
    case 3:
    case 5:
      param_4 = (char *)((int)param_4 - local_8);
      iVar3 = iVar3 * 0xc;
      param_1 = param_1 + local_8;
      if ((*(uint *)(&DAT_0085f4d8 + iVar3) & param_3) == 0) {
        if ((uint)(param_5 - local_8) <= uVar4) goto switchD_005c25f4_default;
        if (*(int *)(&DAT_0085f4e0 + iVar3) != 0) {
          pcVar2[uVar4] = '|';
          uVar4 = uVar4 + 1;
        }
        pcVar2[uVar4] = (&DAT_0085f4dc)[iVar3];
        uVar4 = uVar4 + 1;
      }
      break;
    default:
switchD_005c25f4_default:
      if ((uint)(param_5 - local_8) <= uVar4) {
LAB_005c26ad:
        pcVar2[uVar4] = '\0';
        return pcVar2;
      }
      iVar3 = 0;
      if (0 < local_8) {
        do {
          pcVar2[uVar4] = local_c[iVar3];
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_8);
      }
      param_1 = param_1 + local_8;
LAB_005c26a1:
      param_4 = (char *)((int)param_4 - local_8);
    }
    cVar1 = *param_1;
  } while( true );
}

