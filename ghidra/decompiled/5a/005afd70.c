
/* re-data.md: introduced as the function */

undefined4 __fastcall AccountData_SendSlotIfDigestDiffers(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int local_18 [4];
  int local_8;
  
  local_8 = param_2;
  WTF_Account_Md5FileOrZero(local_18);
  iVar1 = 4;
  bVar4 = true;
  piVar2 = local_18;
  piVar3 = &DAT_0085dd0c + param_2 * 0xb;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *piVar2 == *piVar3;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (bVar4);
  if (!bVar4) {
    AccountData_SendCompressedSlot020b();
    (&DAT_0085dd0c)[param_2 * 0xb] = local_18[0];
    (&DAT_0085dd10)[param_2 * 0xb] = local_18[1];
    (&DAT_0085dd14)[param_2 * 0xb] = local_18[2];
    (&DAT_0085dd18)[param_2 * 0xb] = local_18[3];
    CacheMd5_WriteDigests();
  }
  (&DAT_0085dd08)[param_2 * 0xb] = 0;
  return 1;
}

