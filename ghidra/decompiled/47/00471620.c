
undefined4 ChrClasses_PushCreateNameOrNormal(void)

{
  int iVar1;
  
  iVar1 = ChrClasses_RowPtrOrZero();
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0dee4)) && (*(int *)(DAT_00c0dee0 + iVar1 * 4) != 0)) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_PushCStringOrNil();
  return 1;
}

