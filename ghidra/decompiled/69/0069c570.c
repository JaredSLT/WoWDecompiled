
void __fastcall AppendXySpan_ToC962c8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 <= param_1[2]) {
    do {
      iVar1 = DAT_00c89f40 * 4;
      DAT_00c89f40 = DAT_00c89f40 + 1;
      *(int *)(DAT_00c962c8 + iVar1) = param_1[1];
      iVar1 = DAT_00c89f40 * 4;
      DAT_00c89f40 = DAT_00c89f40 + 1;
      *(int *)(DAT_00c962c8 + iVar1) = iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= param_1[2]);
    return;
  }
  do {
    iVar1 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(int *)(DAT_00c962c8 + iVar1) = param_1[1];
    iVar1 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(int *)(DAT_00c962c8 + iVar1) = iVar2;
    iVar2 = iVar2 + -1;
  } while (param_1[2] <= iVar2);
  return;
}

