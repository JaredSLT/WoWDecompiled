
undefined4 * __fastcall FriendList_Construct(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 2;
  iVar2 = 0x32;
  do {
    puVar1[-1] = 0;
    *(undefined1 *)(puVar1 + -2) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1;
  for (iVar2 = 400; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = param_1 + 0x194;
  for (iVar2 = 0x32; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  param_1[400] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c9] = 0;
  return param_1;
}

