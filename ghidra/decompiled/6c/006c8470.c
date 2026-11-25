
void DAMAGE_TEXT_FONT(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  float10 fVar4;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  
  FrameScript_GetText(0);
  fVar4 = (float10)HTEXTFONT_DivByScaleY(0x3c962fc9);
  DAT_00ce8820 = HTEXTFONT_find_or_insert((float)fVar4);
  DAT_00ce8800 = CGxStringBatch_PopOrAlloc();
  local_10 = (uint)&local_14 | 1;
  local_14 = &local_14;
  local_c = 0;
  uVar3 = 0;
  do {
    puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    uVar2 = Texture_LoadTgaOrBlp(*puVar1,1,0);
    *(undefined4 *)((int)&DAT_00ce88dc + uVar3) = uVar2;
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x3c);
  CStatus_Dtor_UnlinkList();
  return;
}

