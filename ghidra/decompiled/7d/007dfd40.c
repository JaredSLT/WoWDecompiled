
undefined4 * FT_CopyIndexedFrameAsCString(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *local_10;
  uint local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  iVar1 = FT_Stream_TakeIndexedFrameOrErr6(&local_10,&local_c);
  if (iVar1 == 0) {
    iVar1 = FT_Mem_AllocZero(&local_8);
    if (iVar1 == 0) {
      puVar3 = local_8;
      for (uVar2 = local_c >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar3 = *local_10;
        local_10 = local_10 + 1;
        puVar3 = puVar3 + 1;
      }
      for (uVar2 = local_c & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)local_10;
        local_10 = (undefined4 *)((int)local_10 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      *(undefined1 *)(local_c + (int)local_8) = 0;
    }
    FT_Stream_ReleaseFrameIf14Clear();
  }
  return local_8;
}

