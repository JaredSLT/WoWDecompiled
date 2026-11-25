
/* re-world.md: build_world_name is this address */

void __fastcall build_world_name(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  Collide_StoreSecondOutIfObj(param_1);
  iVar1 = SStr_Len(s_World__0086f790);
  param_1 = param_1 + iVar1;
  SStr_CopyCapped(&DAT_00cea8c0,param_1,0x104);
  puVar2 = (undefined1 *)SStr_ChrR_KeepLast(param_1);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
  }
  return;
}

