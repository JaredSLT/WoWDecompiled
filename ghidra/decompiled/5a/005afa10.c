
/* re-data.md: size stated next to this address */

void __fastcall AccountData_SyncSlotByHash(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  bVar4 = true;
  iVar1 = 0;
  do {
    if (*(char *)(iVar1 + (int)param_4) != '\0') {
      bVar4 = false;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  param_1 = param_1 * 0x2c;
  (&DAT_0085dcfc)[param_1] = 0;
  if (!bVar4) {
    iVar1 = 4;
    bVar4 = true;
    piVar2 = param_2;
    piVar3 = param_3;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *piVar2 == *piVar3;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      iVar1 = 4;
      bVar4 = true;
      piVar2 = param_4;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *param_2 == *piVar2;
        param_2 = param_2 + 1;
        piVar2 = piVar2 + 1;
      } while (bVar4);
      if (!bVar4) {
        Send_CMSG_REQUEST_ACCOUNT_DATA();
      }
      goto LAB_005afa95;
    }
  }
  iVar1 = 4;
  bVar4 = true;
  piVar2 = param_2;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *piVar2 == *param_4;
    piVar2 = piVar2 + 1;
    param_4 = param_4 + 1;
  } while (bVar4);
  param_4 = param_2;
  if (!bVar4) {
    AccountData_SendCompressedSlot020b();
  }
LAB_005afa95:
  *param_3 = *param_4;
  param_3[1] = param_4[1];
  param_3[2] = param_4[2];
  param_3[3] = param_4[3];
  if (((&DAT_0085dcfc)[param_1] == '\0') && (*(int *)(&DAT_0085dd00 + param_1) != 0)) {
    WTF_Account_StoreOrRunSlotCallback(*(undefined4 *)(&DAT_0085dd04 + param_1));
  }
  return;
}

