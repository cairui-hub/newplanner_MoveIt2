/*Software License Agreement*/
/*Author*/
#include "ompl/multilevel/datastructures/BundleSpaceGraph.h"
 
// often useful headers:
#include "ompl/datastructures/PDF.h"
#include "ompl/multilevel/datastructures/graphsampler/GraphSampler.h"
#include "ompl/tools/config/SelfConfig.h"
#include <boost/foreach.hpp>

namespace ompl
{
    namespace base
    {
        OMPL_CLASS_FORWARD(OptimazationObjective)
    }
    namespace multilevel
    {
        class NewPlanner : public ompl::multilevel::BundleSpaceGraph
        {
            using BaseT = BundleSpaceGraph;

        public:
            
            // necessary
            NewPlanner(const ompl::base::SpaceInformationPtr &si, BundleSpace *parent_)
            {
                setName("the new planer's name"+ std::to_string(id_));
                setGraphSampler("...");
                setImportance("...");
                ...
            }
            // necessary
            virtual grow(void)
            {
                // operations at first run
                if (firstRun_)
                {...}
                // get random sample
                sampleBundleXX(xRandom_->state);
                // add configurarion
                Configuration *XX = func();
            }
            // optional
            virtual ~NewPlanner(void)
            {...}
            // optional
            virtual clear(void)
            {
                BaseT::clear();
                pdf.clear();
            }
        };      
    }
}