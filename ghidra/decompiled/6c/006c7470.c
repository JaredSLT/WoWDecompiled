
/* re-world.md: Init */

void Init(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  undefined4 **local_18;
  uint local_14;
  undefined4 local_10;
  
  PlayerNames_ReleaseDesc();
  iVar1 = FrameScript_CopyGlobalIfType3Or4();
  if (iVar1 != 0) {
    CGxFont_Create(0x3f7d70a4,4);
  }
  DAT_00ce8734 = CGxStringBatch_PopOrAlloc();
  CVar_find_or_insert(0,&DAT_0082e570,UnitNameCvar_ApplyRenderFlagBit,4,0,1);
  CVar_find_or_insert(0,&DAT_0082e570,UnitNameCvar_ApplyRenderFlagBit,4,0,2);
  CVar_find_or_insert(0,&DAT_0082e748,UnitNameCvar_ApplyRenderFlagBit,4,0,4);
  CVar_find_or_insert(0,&DAT_0082e748,UnitNameCvar_ApplyRenderFlagBit,4,0,0x10);
  CVar_find_or_insert(0,&DAT_0082e748,UnitNameCvar_ApplyRenderFlagBit,4,0,0x20);
  local_14 = (uint)&local_18 | 1;
  local_18 = &local_18;
  uVar4 = 8;
  local_10 = 0;
  ppuVar3 = &PTR_FUN_007ffa10;
  puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  DAT_00ce878c = Texture_LoadTgaOrBlp(*puVar2,1,0);
  CStatus_Dtor_UnlinkList(ppuVar3,uVar4);
  return;
}

