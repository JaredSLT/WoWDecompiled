
HBITMAP __fastcall OsGui_CreateMaskBitmap(int param_1,int param_2,char *param_3,HDC param_4)

{
  BITMAPINFOHEADER *pbmi;
  HBITMAP pHVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int local_c;
  char *local_8;
  
  puVar6 = &stack0xffffffdc;
  iVar3 = ((int)(param_1 + -1 + (param_1 + -1 >> 0x1f & 7U)) >> 3) + 1;
  uVar4 = iVar3 * param_2;
  Crt_chkstk_Probe();
  puVar5 = (undefined4 *)&stack0xffffffdc;
  for (uVar2 = (uVar4 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = uVar4 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  if (0 < param_2) {
    local_8 = (char *)((int)param_3 + 3);
    local_c = param_2;
    do {
      uVar2 = 0;
      if (0 < param_1) {
        param_3 = local_8;
        do {
          if (*param_3 == '\0') {
            uVar4 = uVar2 & 0x80000007;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
            }
            puVar6[(int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3] =
                 puVar6[(int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3] |
                 '\x01' << (7U - (char)uVar4 & 0x1f);
          }
          uVar2 = uVar2 + 1;
          param_3 = param_3 + 4;
        } while ((int)uVar2 < param_1);
      }
      local_8 = local_8 + param_1 * 4;
      puVar6 = puVar6 + iVar3 * 2;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  pbmi = (BITMAPINFOHEADER *)SMem3_AllocThenZeroIfFlag8(0x30,s_E__build_buildWoW_ENGINE_SOURCE__008346cc,0xc70,0);
  pbmi->biHeight = -param_2;
  pbmi->biPlanes = 1;
  pbmi->biBitCount = 1;
  pbmi[1].biSize = 0;
  pbmi->biSize = 0x28;
  pbmi->biWidth = param_1;
  pbmi->biCompression = 0;
  pbmi->biSizeImage = 0;
  pbmi->biXPelsPerMeter = 0;
  pbmi->biYPelsPerMeter = 0;
  pbmi->biClrUsed = 0;
  pbmi->biClrImportant = 0;
  pbmi[1].biWidth = -1;
  pHVar1 = CreateDIBitmap(param_4,pbmi,4,&stack0xffffffdc,(BITMAPINFO *)pbmi,0);
  SMem3_FreeLockedAlways1(pbmi,s_E__build_buildWoW_ENGINE_SOURCE__008346cc,0xc8b,0);
  return pHVar1;
}

