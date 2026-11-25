
void GxScene_UpdateThenPresentFullViewport(void)

{
  CGx_SyncViewportAfterTrunc_ce8ba4();
  CSimpleModel_RenderOrthoOrPerspViewport();
  GxScene_PresentThenStoreFullViewport();
  return;
}

