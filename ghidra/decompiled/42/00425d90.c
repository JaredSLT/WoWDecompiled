
void __fastcall EventReg_ReleaseIfPresent_400500ca(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0x400500ca;
  RefObj_EnsureVtableLine2b(0x400500ca,param_1);
  EventReg_ReleaseAt30FreeIfEmpty(uVar2,param_1);
  uVar2 = 0x400500ca;
  RefObj_EnsureVtableLine2b(0x400500ca);
  iVar1 = EventReg_ObserverKeyExists(uVar2);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
    uVar2 = RefObj_EnsureVtableLine2b(0xffffffff);
    EvtHandler_RemoveForTls(uVar2,uVar3);
  }
  return;
}

