#pragma once

#include <dmsdk/sdk.h>

namespace bridge {
    namespace platform {
        int on(lua_State* L);
        
        int id(lua_State* L);
        int language(lua_State* L);
        int tld(lua_State* L);
        int payload(lua_State* L);
        int launchSource(lua_State* L);
        int data(lua_State* L);

        int sendMessage(lua_State* L);
        int sendCustomMessage(lua_State* L);
        int getServerTime(lua_State* L);

        int isAudioEnabled(lua_State* L);

        int isExternalCallsSupported(lua_State* L);
        int isExternalLinksAllowed(lua_State* L);
    } // namespace platform

    namespace crossPromo {
        int getGames(lua_State* L);
        int show(lua_State* L);
        int hide(lua_State* L);
        int isVisible(lua_State* L);
    } // namespace crossPromo

    namespace storage {
        int get(lua_State* L);
        int set(lua_State* L);
        int deleteData(lua_State* L);
    } // namespace store

    namespace advertisement {
        // Banner
        int isBannerSupported(lua_State* L);
        int showBanner(lua_State* L);
        int bannerState(lua_State* L);
        int on(lua_State* L);
        int hideBanner(lua_State* L);

        // Interstitial
        int isInterstitialSupported(lua_State* L);
        int minimumDelayBetweenInterstitial(lua_State* L);
        int setMinimumDelayBetweenInterstitial(lua_State* L);
        int interstitialState(lua_State* L);
        int showInterstitial(lua_State* L);

        int isRewardedSupported(lua_State* L);
        int showRewarded(lua_State* L);
        int rewardedState(lua_State* L);
        int rewardedPlacement(lua_State* L);

        // Advanced Banners
        int isAdvancedBannersSupported(lua_State* L);
        int advancedBannersState(lua_State* L);
        int showAdvancedBanners(lua_State* L);
        int hideAdvancedBanners(lua_State* L);

        // AdBlock
        int checkAdBlock(lua_State* L);
    } // namespace advertisement

    namespace device {
        int type(lua_State* L);
    } // namespace device

    namespace player {
        int isAuthorizationSupported(lua_State* L);
        int isEditProfileSupported(lua_State* L);
        int isAuthorized(lua_State* L);
        int isGuest(lua_State* L);
        int id(lua_State* L);
        int name(lua_State* L);
        int extra(lua_State* L);
        int photos(lua_State* L);
        int authorize(lua_State* L);
        int editProfile(lua_State* L);
    } // namespace player

    namespace social {
        // Share
        int isShareSupported(lua_State* L);
        int share(lua_State* L);

        // Join Community
        int isJoinCommunitySupported(lua_State* L);
        int joinCommunity(lua_State* L);

        // Invite Friends
        int isInviteFriendsSupported(lua_State* L);
        int inviteFriends(lua_State* L);

        // Add to Favorites
        int isAddToFavoritesSupported(lua_State* L);
        int addToFavorites(lua_State* L);

        // Create Post
        int isCreatePostSupported(lua_State* L);
        int createPost(lua_State* L);

        //  Add to Favorites
        int isAddToHomeScreenSupported(lua_State* L);
        int addToHomeScreen(lua_State* L);

        // Rate Game
        int isRateSupported(lua_State* L);
        int rate(lua_State* L);

        // Post Reward
        int isPostRewardSupported(lua_State* L);
        int getPostReward(lua_State* L);
    } // namespace device

    namespace leaderboards {
        int type(lua_State* L);
        int setScore(lua_State* L);
        int getEntries(lua_State* L);
        int showNativePopup(lua_State* L);
    } // namespace leaderboards

    namespace achievements {
        int unlock(lua_State* L);
        int getAchievements(lua_State* L);
    } // namespace achievements

    namespace tasks {
        int getTasks(lua_State* L);
        int addProgress(lua_State* L);
        int claimReward(lua_State* L);
    } // namespace tasks

    namespace dailyRewards {
        int getRewards(lua_State* L);
        int getCurrentDay(lua_State* L);
        int getCurrentReward(lua_State* L);
        int claimCurrentReward(lua_State* L);
    } // namespace dailyRewards

    namespace payments {
        int isSupported(lua_State* L);
        int purchase(lua_State* L);
        int consumePurchase(lua_State* L);
        int getCatalog(lua_State* L);
        int getPurchases(lua_State* L);
    } // namespace payments

    namespace notifications {
        int isSupported(lua_State* L);
        int schedule(lua_State* L);
        int cancel(lua_State* L);
        int cancelAll(lua_State* L);
    } // namespace notifications

    namespace remoteConfig {
        int isSupported(lua_State* L);
        int setContext(lua_State* L);
        int get(lua_State* L);
    } // namespace remoteConfig

    namespace analytics {
        int send(lua_State* L);
    } // namespace analytics

    namespace multiplayer {
        int on(lua_State* L);

        int isSupported(lua_State* L);
        int state(lua_State* L);
        int isInRoom(lua_State* L);
        int isHost(lua_State* L);
        int playerId(lua_State* L);
        int hostId(lua_State* L);
        int roomId(lua_State* L);
        int region(lua_State* L);
        int room(lua_State* L);
        int players(lua_State* L);
        int isInviteSupported(lua_State* L);
        int isInviteLinkSupported(lua_State* L);
        int launchRoomId(lua_State* L);
        int syncState(lua_State* L);

        int createRoom(lua_State* L);
        int joinRoom(lua_State* L);
        int joinOrCreateRoom(lua_State* L);
        int getRooms(lua_State* L);
        int getRegions(lua_State* L);
        int setRegion(lua_State* L);
        int inviteToRoom(lua_State* L);
        int getInviteLink(lua_State* L);
        int leaveRoom(lua_State* L);

        int setRoomOpen(lua_State* L);
        int setRoomVisible(lua_State* L);
        int setRoomProperties(lua_State* L);
        int setPlayerProperties(lua_State* L);
        int send(lua_State* L);
        int setSyncState(lua_State* L);
    } // namespace multiplayer

} // namespace bridge
