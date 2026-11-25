
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall EventReg_BindIfMissing_400500cb_008013ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0x400500cb;
  RefObj_EnsureVtableLine2b(0x400500cb);
  iVar1 = EventReg_ObserverKeyExists(uVar4);
  if (iVar1 == 0) {
    uVar4 = _DAT_008013ac;
    uVar2 = RefObj_EnsureVtableLine2b(_DAT_008013ac);
    Registration(uVar2,uVar4);
  }
  piVar3 = (int *)RefObj_EnsureVtableLine2b();
  (**(code **)(*piVar3 + 0xc))(0x400500cb,0x400500cb,param_1);
  return;
}

