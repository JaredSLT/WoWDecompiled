
void __fastcall InvokeCallbackWhileLink14Even_Field0c(int param_1,code *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((uVar1 & 1) == 0) goto joined_r0x00445824;
  do {
    uVar1 = 0;
    do {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        return;
      }
      (*param_2)();
      uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + uVar1 + 4);
      if ((uVar1 & 1) != 0) break;
joined_r0x00445824:
    } while (uVar1 != 0);
  } while( true );
}

