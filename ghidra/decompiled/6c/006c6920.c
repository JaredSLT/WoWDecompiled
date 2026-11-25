
undefined4 * __fastcall WTOBJECT_AllocRecord(undefined4 param_1)

{
  undefined4 *puVar1;
  
  DAT_00ce86d4 = DAT_00ce86d4 + 1;
  puVar1 = (undefined4 *)CDataAllocator_Alloc(0,s___AVWTOBJECT___0086c5ec,0xfffffffe);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  puVar1[1] = param_1;
  CModelRecord_IncRef();
  return puVar1;
}

