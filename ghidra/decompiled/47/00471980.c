
undefined4 NameGen_RollUntilLen4to10_Code52_PushLua(void)

{
  uint uVar1;
  int iVar2;
  undefined1 local_14 [16];
  
  do {
    do {
      thunk_NameGen_RollWeightedTrigramName();
      uVar1 = SStr_Len(local_14);
      iVar2 = Add0x45_To_006c9ae0();
    } while (iVar2 != 0x52);
  } while ((uVar1 < 4) || (10 < uVar1));
  Lua_PushCStringOrNil();
  return 1;
}

