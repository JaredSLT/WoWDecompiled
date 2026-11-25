
/* re-data.md: introduced as the function */

undefined4 CVar_PrintAll(void)

{
  int iVar1;
  uint uVar2;
  undefined1 local_204 [256];
  undefined1 local_104 [256];
  
  uVar2 = DAT_00c4eda0;
  if ((DAT_00c4eda0 & 1) == 0) goto joined_r0x0063d707;
  do {
    uVar2 = 0;
    do {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        return 1;
      }
      SStr_PrintfVaStack(local_204,0x100,s___s__is___s__008652a8,*(undefined4 *)(uVar2 + 0x14),
                   *(undefined4 *)(uVar2 + 0x20));
      if ((*(int *)(uVar2 + 0x30) != 0) &&
         (iVar1 = SStr_CmpN(*(undefined4 *)(uVar2 + 0x20),*(int *)(uVar2 + 0x30),0x7fffffff),
         iVar1 != 0)) {
        SStr_PrintfVaStack(local_104,0x100,s__default___s___00865298,*(undefined4 *)(uVar2 + 0x30));
        SStr_AppendCapped(local_204,local_104,0x100);
      }
      if ((*(int *)(uVar2 + 0x34) != 0) &&
         (iVar1 = SStr_CmpN(*(undefined4 *)(uVar2 + 0x20),*(int *)(uVar2 + 0x34),0x7fffffff),
         iVar1 != 0)) {
        SStr_PrintfVaStack(local_104,0x100,s__reset___s___00865288,*(undefined4 *)(uVar2 + 0x34));
        SStr_AppendCapped(local_204,local_104,0x100);
      }
      ConsoleClient_WriteLine();
      uVar2 = *(uint *)(DAT_00c4ed98 + 4 + uVar2);
      if ((uVar2 & 1) != 0) break;
joined_r0x0063d707:
    } while (uVar2 != 0);
  } while( true );
}

