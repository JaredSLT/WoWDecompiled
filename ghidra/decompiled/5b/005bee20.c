
void InitThenAtexit_CLightList_InitStaticHeadsAndDrain(void)

{
  CLightList_InitStaticHeadsAndDrain();
  RegisterAtexit_AfterLightList_c2a670();
  return;
}

