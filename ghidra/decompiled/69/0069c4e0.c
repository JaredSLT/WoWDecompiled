
void __fastcall AppendYxSpan_ToC962c8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 <= (int)param_1[3]) {
    do {
      iVar1 = DAT_00c89f40 * 4;
      DAT_00c89f40 = DAT_00c89f40 + 1;
      *(int *)(DAT_00c962c8 + iVar1) = iVar2;
      iVar1 = DAT_00c89f40 * 4;
      DAT_00c89f40 = DAT_00c89f40 + 1;
      *(undefined4 *)(DAT_00c962c8 + iVar1) = *param_1;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= (int)param_1[3]);
    return;
  }
  do {
    iVar1 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(int *)(DAT_00c962c8 + iVar1) = iVar2;
    iVar1 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(undefined4 *)(DAT_00c962c8 + iVar1) = *param_1;
    iVar2 = iVar2 + -1;
  } while ((int)param_1[3] <= iVar2);
  return;
}

