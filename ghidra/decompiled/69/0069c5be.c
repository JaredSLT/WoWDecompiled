
void __fastcall AppendAscendingXSpan_ToC962c8(int param_1)

{
  int iVar1;
  int in_EAX;
  
  do {
    iVar1 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(undefined4 *)(DAT_00c962c8 + iVar1) = *(undefined4 *)(param_1 + 4);
    iVar1 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(int *)(DAT_00c962c8 + iVar1) = in_EAX;
    in_EAX = in_EAX + 1;
  } while (in_EAX <= *(int *)(param_1 + 8));
  return;
}

