
undefined4 * __thiscall Alloc8_StoreArgAndLookup85f398(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = Crt_LockedFileTransfer_Count40(param_2,&DAT_0085f398);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,&PTR_FUN_0082e200,0xffffffff,0);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
      puVar2[1] = iVar1;
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}

