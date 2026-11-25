
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MapPick_FormatChunkXY(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  int local_c;
  char local_5;
  
  DAT_00c7b748 = 0;
  DAT_00c7cd84 = 0;
  DAT_00c7d168 = 0;
  DAT_00c7bc68 = 0;
  if ((DAT_00c7b2a4 & 0x100) != 0) {
    local_10 = 1.0;
    local_18 = 0;
    local_14 = 1.0;
    local_c = 0;
    cVar1 = AdtRay_ClipLineThenPickTris(&local_10,0x100,&local_18);
    local_5 = MapObjList_RecordCloserAabbHit(&local_14,&local_c,&local_20);
    if (cVar1 != '\0') {
      if ((local_5 != '\0') && (local_10 < local_14)) {
        local_5 = '\0';
      }
      SStr_CopyCapped(&DAT_00c7d168,&DAT_00c961a0,0x104);
      SStr_PrintfVaStack(&DAT_00c7bc68,0x40,s__i___i_008686a0,
                   (int)(*(int *)(local_18 + 0x8c) + (*(int *)(local_18 + 0x8c) >> 0x1f & 0xfU)) >>
                   4,(int)(*(int *)(local_18 + 0x90) + (*(int *)(local_18 + 0x90) >> 0x1f & 0xfU))
                     >> 4);
    }
    if (local_5 != '\0') {
      SStr_CopyCapped(&DAT_00c7d168,*(int *)(local_c + 0x118) + 0x1c,0x104);
      uVar3 = 0x40;
      uVar2 = Return1f4_SlotFieldC0(local_20);
      SStr_CopyCapped(&DAT_00c7bc68,uVar2,uVar3);
      DAT_00c7b748 = local_c;
      if (local_c != 0) {
        PtrArray_c7cd88_AppendUnique();
        if (local_1c != 0xffff) {
          PtrArray_c7cd88_AppendUnique();
        }
      }
    }
  }
  return;
}

