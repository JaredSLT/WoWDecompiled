
void __fastcall ObjectMgr_PrepassUnitValues(undefined4 param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  
  TheByteReader_OrShiftedBytes();
  if (((local_1c & 0xf0000000) == 0x60000000) || ((local_1c & 0xf0000000) == 0x80000000)) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if (param_2 == cVar1) {
    GuardNonNullIndexLt4(0x20);
    piVar2 = (int *)ObjectMgr_IdleOrPromoteGuidField34(local_20,local_1c);
    if (piVar2 != (int *)0x0) {
      ObjectMgr_WriteMaskedFields(*(undefined4 *)piVar2[2],((undefined4 *)piVar2[2])[1],0,0);
      if (local_18 != 0) {
        (**(code **)(*piVar2 + 8))();
      }
      return;
    }
    ObjectMgr_SkipUpdateValues();
    return;
  }
  ObjectMgr_SkipUpdateValues();
  return;
}

