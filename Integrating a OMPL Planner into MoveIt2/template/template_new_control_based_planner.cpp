/*Software License Agreement*/
/*Author*/
#include "ompl/control/planners/PlannerIncludes.h"
 
// often useful headers:
#include "ompl/datastructures/NearestNeighbors.h"
#include "ompl/base/goals/GoalSampleableRegion.h"
#include "ompl/tools/config/SelfConfig.h"

namespace ompl
{
    namespace control
    {
        class NewPlanner : public base::Planner
        {
        public:
    
            // necessary
            NewPlanner(const base::SpaceInformationPtr &si) : base::Planner(si, "the planner's name")
            {
                // the specifications of this planner
                specs_.approximateSolutions = ...;
                siC_ = si.get();
                ...
                // custom parameter declarations
                Planner::declareParam<Type>("the Param's name", this, &NewPlanner::Newfunc, "value range");
                ...
            }
            // necessary, The most critical functions 
            virtual base::PlannerStatus solve(const base::PlannerTerminationCondition &ptc)
            {
                // make sure the planner is configured correctly;
                // ensures that there is at least one input state and a ompl::base::Goal object specified
                checkValidity();
    
                // get a handle to the Goal from the ompl::base::ProblemDefinition member, pdef_
                base::Goal *goal = pdef_->getGoal().get();
    
                // get input states with PlannerInputStates helper, pis_
                while (const base::State *st = pis_.nextStart())
                {
                    // st will contain a start state.  Typically this state will be cloned here and inserted into the Planner's data structure.
                }
    
                // if needed, sample states from the goal region (and wait until a state is sampled)
                const base::State *st = pis_.nextGoal(ptc);
                // or sample a new goal state only if available:
                const base::State *st = pis_.nextGoal();
    
                // periodically check if ptc() returns true.
                // if it does, terminate planning.
                while (!ptc)
                {
                    // Start planning here.
    
                    // call routines from SpaceInformation (si_) as needed. i.e.,
                    // si_->allocStateSampler() for sampling,
                    // si_->checkMotion(state1, state2) for state validity, etc...
    
                    // use the Goal pointer to evaluate whether a sampled state satisfies the goal requirements
    
                    // use log macros for informative messaging, i.e., logInfo("Planner found a solution!");
                }
    
                // When a solution path is computed, save it here
                pdef_->addSolutionPath(...);
    
                // Return a value from the PlannerStatus enumeration.
                // See ompl::base::PlannerStatus for the possible return values
                return base::PlannerStatus::EXACT_SOLUTION;
            }
            // optional
            virtual ~NewPlanner(void)
            {
                freeMemory(); // free any allocated memory
            }
            // optional
            virtual clear(void)
            {
                Planner::clear(); // clear the data structures here
                sampler_.reset();
                controlSampler_.reset();
                freeMemory();
                ...
            }
            // optional, if additional setup/configuration is needed, the setup() method can be implemented
            virtual setup(void)
            {
                Planner::setup();
                // perhaps attempt some auto-configuration
                tools::SelfConfig sc(si_, getName());
                sc.configure...
            }
            // optional
            virtual void getPlannerData(base::PlannerData &data) const
            {
                // fill data with the states and edges that were created in the exploration data structure
                Planner::getPlannerData (data);
                ...
            }
        
        protected:

            // necessary wenn custom class is added
            class A
            {
                public:
                ...
            }
            // necessary wenn in public member functions this function is called
            virtual freeMemory(void)
            {
                // The conditions and operations for freeing memory
            }
            // optional
            virtual customfunc()
            {...}
            // necessary wenn custom protected Attributes declarations is added
            Type XX_;
        }
    }
}